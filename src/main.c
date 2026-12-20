#include <stdio.h>
#include "flecs.h"
#define FNL_IMPL
#include "FastNoiseLite.h"

int main(void) {
    ecs_world_t *world = ecs_init();

    fnl_state noise = fnlCreateState();
    noise.noise_type = FNL_NOISE_OPENSIMPLEX2;
    float value = fnlGetNoise2D(&noise, 1.0f, 2.0f);

    printf("Codespaces C build works! Noise sample: %.3f\n", value);

    ecs_fini(world);
    return 0;
}
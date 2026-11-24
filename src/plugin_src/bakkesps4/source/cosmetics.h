#ifndef BAKKESPS4_COSMETICS_H
#define BAKKESPS4_COSMETICS_H

typedef enum {
    COSMETIC_CAR,
    COSMETIC_DECAL,
    COSMETIC_WHEEL,
    COSMETIC_GOAL_EXPLOSION
} CosmeticType;

/* Placeholder API only; no game assets are loaded or changed yet. */
int cosmetics_is_supported(CosmeticType type);

#endif

// tes_noise_hash.h -- the pseudo-random number of a grid point, as the four noise layers of sub_140256520 use it. Each layer
// has its own primes and its own scale.
// src: GUESS (confidence: high) for the names (what the code does)
#pragma once

namespace noise_hash {

template <int kRowFactor, int kCubeFactor, int kLinearTerm, int kConstantTerm> __forceinline float Hash(int x, int y, float scale) {
    unsigned n = (unsigned)(y * kRowFactor + x);
    n ^= n << 13;
    const unsigned mixed = (n * n * kCubeFactor + kLinearTerm) * n + kConstantTerm;
    return (float)(int)(mixed & 0x7FFFFFFF) * scale;
}

}  // namespace noise_hash

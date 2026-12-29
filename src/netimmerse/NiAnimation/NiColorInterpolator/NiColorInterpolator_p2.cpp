// NiColorInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiColorInterpolator.cpp.
#include "types/NiColorData.h"
#include "types/NiColorInterpolator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __m128 DAT_1420cf2d0;
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct KeyData {
    void** vtbl;
    volatile long refCount;
    unsigned int pad0C;
    unsigned int numKeys;  // +0x10
    unsigned int pad14;
    char* keys;                         // +0x18
    unsigned int keyType;               // +0x20
    unsigned char keySize;              // +0x24
};
}

// sub_140f62a10  name: NiColorInterpolator::Collapse  // src: COMMONLIB (vtable slot 0x31: void Collapse() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f62a10: collapse constant 4-float key data into inline value at +0x18 and release +0x28
void NiColorInterpolator::Collapse() {
    SKD_FN(140f62a10);
    NiColorData* data = this->colorData;  // src: GUESS (high) (key data held in colorData)
    if (!data)
        return;

    unsigned int numKeys = data->numKeys;  // src: GUESS (high) (key count at +0x10)
    unsigned int keyType = data->type;  // src: GUESS (medium) (key type at +0x20, checked against 1/5)
    char* keys = (char*)data->keys;  // src: GUESS (high) (key array at +0x18)
    unsigned char keySize = data->keySize;  // src: GUESS (high) (per-key stride at +0x24)

    if (numKeys == 0) {
        // No keys: drop the data and fall back to the default value
        this->colorData = nullptr;
        if (data) {
            if (_InterlockedExchangeAdd(&*(volatile long*)&data->_refCount, -1) == 1) {
                data->DeleteThis();
            }
        }
        (*(__m128*)&this->colorValue.red) = g_NiBlendColorInterpolator_float;
        return;
    }

    __m128 firstVal = _mm_loadu_ps((const float*)(keys + 4));  // src: GUESS (medium) (first key value)
    float f[4];  // src: GUESS (medium) (first key value as four floats)
    _mm_storeu_ps(f, firstVal);

    if (numKeys != 1) {
        // Only collapse when the key type is one of the supported types and every key matches
        if (((keyType - 1) & 0xFFFFFFFB) != 0)
            return;

        bool allSame = true;  // src: GUESS (medium) (set false on first mismatch)
        unsigned int i = 1;  // src: GUESS (medium) (key loop index)
        float keyRed = f[3];  // src: GUESS (low) (component of first key)
        float keyGreen = f[2];  // src: GUESS (low) (component of first key)
        float keyBlue = f[1];  // src: GUESS (low) (component of first key)
        float keyAlpha = f[0];  // src: GUESS (low) (component of first key)
        while (i < numKeys) {
            const float* k = (const float*)(keys + (unsigned int)keySize * i + 4);  // src: GUESS (medium) (value of key i)
            bool eq = (keyAlpha == k[0]) && (keyBlue == k[1]) && (keyGreen == k[2]) && (keyRed == k[3]);  // src: GUESS (medium) (key i equals first key)
            allSame = eq ? allSame : false;
            ++i;
            if (!allSame)
                break;
        }
        if (!allSame)
            return;
    }

    NiColorData* old = this->colorData;  // src: GUESS (high) (previous key data being released)
    if (old) {
        this->colorData = nullptr;
        if (_InterlockedExchangeAdd(&*(volatile long*)&old->_refCount, -1) == 1) {
            old->DeleteThis();
        }
    }
    _mm_storeu_ps((float*)&this->colorValue, firstVal);
}

// name: BSLinearInterpolate<NiQuaternion,`anonymous namespace'::SlerpCalculationPolicy>  // src: FO4_PDB (??$BSLinearInterpolate@VNiQuaternion@@USlerpCalculationPolicy@?A0xa76b8797@@@@YAXAEBV?$BSTInterpolatorData@VNiQuaternion@@@@MAEAVNiQuaternion@@AEBUSlerpCalculationPolicy@?A0xa76b8797@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 14.6, 5.1 above the next one)
// sub_140540360: keyed interpolation lookup over a half-float key table (keys follow the 16-byte entries); key = xmm1, out = r8 (r9 unused); writes a 16-byte result, returns rax.
#include <windows.h>
#include "global_names.h"  // global names
#include "types/NiQuaternion.h"

namespace {
// Struct_140540360_ull_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140540360_ull_el {
    unsigned char rotation[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140540360_ret_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140540360_ret_el {
    unsigned char rotation[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140540360_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540360_table {
    unsigned long long keys;           // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140540360_table) == 0x10, "Struct_140540360_table layout");
}

// Opaque_140540360_hi: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140540360_hi;

// Opaque_140540360_lo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140540360_lo;

// Opaque_140540360_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140540360_unusedArg;

extern "C" float Float16ToFloat32(unsigned short k);  // 140fde8b0
extern "C" __int64 NiQuaternion_Slerp(void* out, float t, const void* lo, const void* hi);  // 140ef8b30
extern "C" char DAT_1420cf010[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141829400[];

namespace {
struct alignas(16) V16 {
    unsigned long long q[2];
};
}

extern "C" __int64 sub_140540360(Struct_140540360_table* table /* src: GUESS (medium) */, float key /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, Opaque_140540360_unusedArg* unusedArg /* src: GUESS (low) */) {
    unsigned int count = table->count;  // src: GUESS (medium)
    __int64 ret = (*(unsigned char*)table & 1) == 0;  // src: GUESS (medium)
    if (count > (unsigned int)ret) {
        unsigned short* keys = (unsigned short*)&((Struct_140540360_ull_el*)(table->keys & ~1ull))[count];  // src: GUESS (medium)
        unsigned char isInline = table->keys & 1;  // src: GUESS (medium)
        float firstKey;  // src: GUESS (medium)
        if (isInline || !count) {
            firstKey = 0.0f;
        } else {
            firstKey = Float16ToFloat32(*keys);
            count = table->count;
        }
        float target;  // src: GUESS (medium)
        if (count)
            target = Float16ToFloat32(keys[count - 1]);  // src: GUESS (low)
        else
            target = 0.0f;  // src: GUESS (low)
        if (!(key > target)) target = (firstKey > key) ? firstKey : key;
        bool found = false;  // src: GUESS (medium)
        unsigned int idx = 0;  // src: GUESS (medium)
        unsigned int n;  // src: GUESS (medium)
        float lastKey = 0.0f;  // src: GUESS (medium)
        for (;;) {
            n = table->count;
            if (idx >= n) break;
            float k = Float16ToFloat32(keys[idx]);  // src: GUESS (medium)
            lastKey = k;
            found = k >= target;
            idx++;
            if (k >= target) goto LABEL_16;
        }
        if (!found) {
            ret = (*(unsigned char*)table & 1) == 0;
            if (n > (unsigned int)ret) {
                ret = table->keys & ~1ull;
                *(V16*)out = *(V16*)&((Struct_140540360_ret_el*)ret)[(n - 1)].rotation[0];
                return ret;  // src: GUESS (low)
            }
            *(V16*)out = *(V16*)NiQuaternion_IDENTITY;
            return ret;  // src: GUESS (low)
        }
    LABEL_16:
        unsigned int seg = idx - 1;  // src: GUESS (medium)
        if (seg == 0 && !isInline) {
            ret = (*(unsigned char*)table & 1) == 0;
            if (table->count > (unsigned int)ret) {
                *(V16*)out = *(V16*)(table->keys & ~1ull);
                return ret;  // src: GUESS (low)
            }
            *(V16*)out = *(V16*)NiQuaternion_IDENTITY;
            return ret;  // src: GUESS (low)
        }
        float loKey = 0.0f;  // src: GUESS (medium)
        if (seg) loKey = Float16ToFloat32(keys[seg - 1]);
        float t = *(float*)kFloat_1_copy10;  // src: GUESS (medium)
        float span = lastKey - loKey;  // src: GUESS (medium)
        if (span > *(float*)kFloat_1p192093em7) t = (target - loKey) / span;
        const char* base = (const char*)(table->keys & ~1ull);  // src: GUESS (medium)
        const Opaque_140540360_lo* lo = (Opaque_140540360_lo*)(seg ? (const void*)&((NiQuaternion*)base)[(seg - 1)] : (const void*)NiQuaternion_IDENTITY);  // src: GUESS (medium)
        const Opaque_140540360_hi* hi = (Opaque_140540360_hi*)&((NiQuaternion*)base)[seg];  // src: GUESS (medium)
        return NiQuaternion_Slerp(out, t, lo, hi);
    }
    return ret;  // src: GUESS (low)
}

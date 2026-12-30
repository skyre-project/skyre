// NiKeyBasedInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiKeyBasedInterpolator.h
#include "types/NiKeyBasedInterpolator.h"
#include <windows.h>
#include "types/NiInterpolator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ed6a8[];
extern "C" char DAT_1417f4248[];
extern "C" char DAT_141a55e18[];
extern "C" void NiInterpolator_dtor_6cc00(NiInterpolator* self);  // 140f6cc00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_140f6e730: vtable dispatch (5 virtual queries), then tail-jump through DAT_14331ea60[6*r+s]
namespace {
// Struct_140f6e730_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6e730_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140f6e730_obj) == 0x8, "Struct_140f6e730_obj layout");
}
// Opaque_140f6e730_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6e730_handler;
extern "C" char DAT_14331ea60[];
// sub_140f6e620: vcall-dispatched type check; sums 3 byte*dword products over record (+0x2c/+0x14) or returns vcall(+0x1f0) * vcall(+0x1d0)
namespace {
// Struct_140f6e620_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6e620_record {
    unsigned char _pad_0[0x14];
    int keyCounts;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x14];
    unsigned char keySizes[0x4];  // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6e620_record) == 0x30, "Struct_140f6e620_record layout");
}
// Opaque_140f6e620_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6e620_record;
// Vtable dispatch shim: stores results of vfuncs +0x1d0/+0x1d8/+0x1f0 to out-params, tail-calls +0x1e8.
namespace {
// Struct_140f6e7e0_outFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6e7e0_outFlag {
    unsigned char keySize;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140f6e7e0_outFlag) == 0x8, "Struct_140f6e7e0_outFlag layout");
}

// sub_140f6e870  name: NiKeyBasedInterpolator::GetActiveTimeRange  // src: COMMONLIB (vtable slot 0x32: void GetActiveTimeRange(float& a_start, float& a_end) const override)
// Scans virtual-table element bounds, tracking min into *a2 and max into *a3 (zeroed if none found).
__int64 NiKeyBasedInterpolator::GetActiveTimeRange(float* startTime /* src: GUESS (high) */, float* endTime /* src: GUESS (high) */) {
    SKD_FN(140f6e870);
    unsigned short keyIndex = 0;  // src: GUESS (medium) loop index over keys
    *(unsigned*)startTime = 0x7f7fffffu;
    unsigned short dummy = 0;  // src: GUESS (low) value is written but never read
    *(unsigned*)endTime = 0xff7fffffu;
    __int64 result = ((__int64 (*)(void*))(*(const NiKeyBasedInterpolator_vtbl**)this)->GetKeyChannelCount)(this);  // src: GUESS (medium) key count, reused as loop bound
    if ((unsigned short)result) {
        do {
            this->GetKeyStride(keyIndex);
            float* keyTime = (float*)this->GetKeyArray(keyIndex);  // src: GUESS (medium) first key time
            int lastKey = (int)this->GetKeyCount(keyIndex) - 1;  // src: GUESS (medium) index of last key
            unsigned char keyStride = this->GetKeyStride(keyIndex);  // src: GUESS (low) element size
            char* base = (char*)this->GetKeyArray(keyIndex);  // src: GUESS (low) base address of key data
            float* lastTime = (float*)(base + (unsigned)(keyStride * lastKey));  // src: GUESS (medium) end time of the range
            if (keyTime && lastTime) {
                if (*keyTime < *startTime)
                    *startTime = *keyTime;
                if (*lastTime > *endTime)
                    *endTime = *lastTime;
            }
            ++keyIndex;
            result = ((__int64 (*)(void*))(*(const NiKeyBasedInterpolator_vtbl**)this)->GetKeyChannelCount)(this);
        } while (keyIndex < (unsigned short)result);
    }
    if (*(float*)kFloat_Max == *startTime && *(float*)kFloat_NegMax == *endTime) {
        *(unsigned*)startTime = 0;
        *(unsigned*)endTime = 0;
    }
    return result;
}

// sub_140f6e9c0  name: NiKeyBasedInterpolator::NiKeyBasedInterpolator  // src: FO4_PDB (NiKeyBasedInterpolator::NiKeyBasedInterpolator, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140f6e9c0: base-class ctor call on this, then install the derived vtable pointer.
NiKeyBasedInterpolator* NiKeyBasedInterpolator::Construct_140f6e9c0() {
    SKD_FN(140f6e9c0);
    this->Construct();
    *((void**)this) = NiKeyBasedInterpolator_vftable;
    return this;
}

// sub_140f6e9f0  name: NiKeyBasedInterpolator::~NiKeyBasedInterpolator  // src: COMMONLIB (vtable slot 0x0: ~NiKeyBasedInterpolator() override)
NiKeyBasedInterpolator* NiKeyBasedInterpolator::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140f6e9f0);
    *(void**)this = NiKeyBasedInterpolator_vftable;
    NiInterpolator_dtor_6cc00(this);
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140f6e730  name: NiKeyBasedInterpolator::FillDerivedValues  // src: FO4_PDB (NiKeyBasedInterpolator::FillDerivedValues, Diaphora partial match (Local affinity, ratio 0.718), agrees with candidate rank 1)
// sub_140f6e730: vtable dispatch (5 virtual queries), then tail-jump through DAT_14331ea60[6*r+s]
unsigned long long NiKeyBasedInterpolator::FillDerivedValues(unsigned short usChannel /* name src: FO4_PDB */) {
    SKD_FN(140f6e730);
    Struct_140f6e730_obj* obj /* src: GUESS (low) */ = (Struct_140f6e730_obj*)this;
    unsigned int queryA = ((unsigned int (*)(void*))(((void**)obj->unk00)[0x1d0 / 8]))(obj);  // src: GUESS (low)
    int colIndex = ((int (*)(void*, unsigned short))(((void**)obj->unk00)[0x1d8 / 8]))(obj, usChannel);  // src: GUESS (low)
    unsigned char queryC = ((unsigned char (*)(void*, unsigned short))(((void**)obj->unk00)[0x1f0 / 8]))(obj, usChannel);  // src: GUESS (low)
    Opaque_140f6e730_handler* handler = (Opaque_140f6e730_handler*)((void* (*)(void*, unsigned short))(((void**)obj->unk00)[0x1e8 / 8]))(obj, usChannel);  // src: GUESS (low)
    int rowIndex = ((int (*)(void*, unsigned short))(((void**)obj->unk00)[0x1e0 / 8]))(obj, usChannel);  // src: GUESS (low)
    // 6-wide table: index = row * 6 + col, entry is the handler to tail-call
    return ((unsigned long long (*)(void*, unsigned int, unsigned char))((void**)NiAnimationKey_ms_fillderived)[6 * rowIndex + colIndex])(handler, queryA, queryC);
}

// sub_140f6e620  name: NiKeyBasedInterpolator::GetAllocatedSize  // src: FO4_PDB (order: between 140f6e5f0 and 140f6e6d0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 162, here 114)
// sub_140f6e620: vcall-dispatched type check; sums 3 byte*dword products over record (+0x2c/+0x14) or returns vcall(+0x1f0) * vcall(+0x1d0)
int NiKeyBasedInterpolator::GetAllocatedSize(unsigned short index /* src: GUESS (low) */) {
    SKD_FN(140f6e620);
    int kind = (*(int (**)(void*))(*(char**)((void*)this) + 0x1D8))(((void*)this));  // src: GUESS (low)
    if (kind == 4) {
        Opaque_140f6e620_record* record = (Opaque_140f6e620_record*)(*(void* (**)(void*, unsigned short))(*(char**)((void*)this) + 0x1E8))(((void*)this), index);  // src: GUESS (low)
        unsigned int sum = 0;  // src: GUESS (medium)
        if (record) {
            sum = 0x58;
            unsigned char* weight = ((Struct_140f6e620_record*)record)->keySizes;  // src: GUESS (medium)
            int* value = &((Struct_140f6e620_record*)record)->keyCounts;  // src: GUESS (medium)
            int i = 3;
            do {
                unsigned int w = *weight++;
                unsigned int prod = (unsigned int)(*value++) * w;  // src: GUESS (low)
                sum = sum + prod;
                --i;
            } while (i);
        }
        return sum;
    } else {
        unsigned char scale = (*(unsigned char (**)(void*, unsigned short))(*(char**)((void*)this) + 0x1F0))(((void*)this), index);  // src: GUESS (low)
        unsigned int base = (*(unsigned int (**)(void*, unsigned short))(*(char**)((void*)this) + 0x1D0))(((void*)this), index);  // src: GUESS (low)
        return (unsigned int)scale * base;
    }
}

// sub_140f6e7e0  name: NiKeyBasedInterpolator::GetAnim  // src: FO4_PDB (order: between 140f6e730 and 140f6e9c0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 134, here 134)
// Vtable dispatch shim: stores results of vfuncs +0x1d0/+0x1d8/+0x1f0 to out-params, tail-calls +0x1e8.
long long NiKeyBasedInterpolator::GetAnim(unsigned int* outFirst /* src: GUESS (low) */, unsigned int* outSecond /* src: GUESS (low) */, void* outFlag__p, unsigned short arg /* src: GUESS (low) */) {
    SKD_FN(140f6e7e0);
    void* self = (void*)this;
    Struct_140f6e7e0_outFlag* outFlag /* src: GUESS (low) */ = (Struct_140f6e7e0_outFlag*)outFlag__p;
    *outFirst = (*(unsigned int (**)(void*, unsigned short))(*(char**)self + 0x1d0))(self, arg);
    *outSecond = (*(unsigned int (**)(void*, unsigned short))(*(char**)self + 0x1d8))(self, arg);
    outFlag->keySize = (*(unsigned char (**)(void*, unsigned short))(*(char**)self + 0x1f0))(self, arg);
    return (*(long long (**)(void*, unsigned short))(*(char**)self + 0x1e8))(self, arg);
}

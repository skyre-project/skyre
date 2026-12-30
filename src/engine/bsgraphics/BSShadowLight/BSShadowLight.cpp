// BSShadowLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShadowLight.h
#include "types/NiRefObject.h"
#include "types/BSShadowLight.h"
#include <new>
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14155c850_data: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14155c850_data {
    unsigned char _pad_0[0xCC];
    unsigned int fadeScale;  // CC  src: GUESS (low)
    unsigned char _pad_D0[0x10];
    void* unkE0;                        // E0
    unsigned char isEnabled;                // E8  src: GUESS (low)
};
}

namespace {
// Struct_14155c850_slice: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155c850_slice {
    unsigned char _pad_0[0x48];
    void* ref;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14155c850_slice) == 0x50, "Struct_14155c850_slice layout");
}
struct BSLight;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSShadowLight_ShadowMapData_ctor(char* self);  // 14155c6a0
extern "C" void BSShadowLight_ReleaseRefs(void* p);  // 14155d830
extern "C" BSLight* BSLight_ctor(BSLight* self);  // 141575930
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void BSLight_dtor_75af0(BSLight* self);  // 141575af0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSShadowLight_dtor_5d7f0(void*);  // 14155d7f0
extern "C" char vtbl_141b49b30[];
extern "C" float DAT_1420d9080;
namespace {
struct Base {
    char d[0x140];
    __forceinline Base() { BSLight_ctor((BSLight*)this); }
    __forceinline ~Base() { BSLight_dtor_75af0((BSLight*)this); }
};
struct PieceA {
    char d[0x10];
    __forceinline PieceA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~PieceA() { BSTArrayHeapAllocator_dtor(this); }
};
struct PieceB {
    char d[8];
    __forceinline PieceB() { BSTArrayBase_ctor(this); }
};
struct M {
    PieceA a;
    PieceB b;
    __forceinline ~M() { BSShadowLight_dtor_5d7f0(this); }
};
struct Arr {
    char d[0x3c0];
    __forceinline Arr() {
        EHVectorConstructorIterator(this, 0xf0, 4, (void(__cdecl*)(void*))BSShadowLight_ShadowMapData_ctor, BSShadowLight_ReleaseRefs);
    }
    __forceinline ~Arr() {}
};
struct Light : Base {
    char f140[8];
    M m1;
    Arr arr;
    char f520[8];
    M m2;
    char tail[0x28];
    __forceinline Light() {
        *(void**)this = vtbl_141b49b30;
        BSShadowLight* p = (BSShadowLight*)this;
        *(long long*)&p->projectedBoundingBox.unk00 = 0;
        *(long long*)&p->projectedBoundingBox.unk08 = 0;
        p->hasFocusShadows = 0;
        p->shadowMapCount = 0;
        p->maskIndex = 0xff;
        p->shadowBiasScale = fShadowBiasScale_Display;
    }
};
}
extern "C" char DAT_141b49b30[];
extern "C" void BSTSmartPointerArray_dtor_22980(void* self);  // 140222980
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void BSShadowLight_ClearShadowEntries(void* self, char flag);  // 14155d970
extern "C" char BSTArray_SetSize_5dc00(void* arr, unsigned int n);  // 14155dc00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14155c4b0  name: BSShadowLight::BSShadowLight  // src: LE_MAP (??0BSShadowLight@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14155c4b0 -- BSShadowLight ctor: base ctor, vtable, two {A,B} members at +0x148/+0x528, a 4 x 0xf0-byte element array at +0x160 (EH vector ctor), and default scalar fields.
void* BSShadowLight::Construct() {
    SKD_FN(14155c4b0);
    __assume(this != nullptr);
    return new ((void*)this) Light();
}

// sub_14155c590  name: BSShadowLight::~BSShadowLight  // src: EXE (RTTI BSShadowLight; destructor stores vtbl_141b49b30)
// BSShadowLight::~BSShadowLight (deleting-free body; tail-calls base dtor sub_141575af0)
void* BSShadowLight::Destruct_14155c590() {
    SKD_FN(14155c590);
    (*(void**)this) = BSShadowLight_vftable;
    // shadow map slots are torn down one by one, count read from the header field
    for (unsigned shadowMapIdx = 0; shadowMapIdx < this->shadowMapCount; ++shadowMapIdx)  // src: GUESS (medium)
        this->ClearShadowMapData(shadowMapIdx);
    BSTSmartPointerArray_dtor_22980(&this->sceneAccumArray);
    // destroys the 0xF0-byte shadow map data block (array of 0x161-based entries)
    CRT_EHVectorDestructorIterator(&this->focusShadowMaps[0], 0xF0, 4, BSShadowLight_ReleaseRefs);
    BSShadowLight_ClearShadowEntries(&this->shadowMapDataList, true);
    BSTArrayBase_dtor_e0ca0();
    ((void (*)())BSTArrayHeapAllocator_dtor)();
    return ((void* (*)(char* self))BSLight_dtor_75af0)((char*)this);
}

// sub_14155c850  name: BSShadowLight::SetShadowMapCount  // src: COMMONLIB (vtable slot 0xb: virtual void SetShadowMapCount(std::uint32_t a_count))
// sub_14155c850: BSShadowLight -- set the number of shadow map slices (+0x140) to n. Growing resizes the 0xF0-byte
// slice array (+0x148) and resets each new slice (+0xcc = 1.0f, +0xe8 = 1, release the ref-counted object at +0x48,
// +0xe0 = 0); shrinking first tears down the dropped slices (sub_14155c750, all but the last) and then resizes.
void BSShadowLight::SetShadowMapCount(unsigned n /* src: GUESS (medium) */) {
    SKD_FN(14155c850);
    unsigned cur = this->shadowMapCount;  // src: GUESS (medium)
    if (n > cur) {
        BSTArray_SetSize_5dc00(&this->shadowMapDataList, n);
        u64 i = this->shadowMapCount;  // src: GUESS (low)
        if (i < n) {
            u64 left = n - (unsigned)i;  // src: GUESS (low)
            u64 off = i * 0xF0;  // src: GUESS (medium) byte offset of slice i
            do {
                ((Struct_14155c850_data*)((char*)this->shadowMapDataList.data + off))->fadeScale = 0x3F800000;  // 1.0f
                ((Struct_14155c850_data*)((char*)this->shadowMapDataList.data + off))->isEnabled = 1;
                Struct_14155c850_slice* slice = (Struct_14155c850_slice*)((char*)this->shadowMapDataList.data + off);  // src: GUESS (medium)
                NiRefObject* ref = (NiRefObject*)slice->ref;  // src: GUESS (medium) ref-counted object
                if (ref) {
                    slice->ref = 0;
                    if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                        ref->DeleteThis();
                }
                ((Struct_14155c850_data*)((char*)this->shadowMapDataList.data + off))->unkE0 = 0;
                off += 0xF0;
            } while (--left);
        }
        this->shadowMapCount = n;
    } else if (n < cur) {
        for (unsigned k = n; k < this->shadowMapCount - 1; ++k)  // src: GUESS (medium) loop index
            this->ClearShadowMapData(k);
        BSTArray_SetSize_5dc00(&this->shadowMapDataList, n);
        this->shadowMapCount = n;
    } else {
        this->shadowMapCount = n;
    }
}

// sub_14155d890  name: BSShadowLight::~BSShadowLight  // src: COMMONLIB (vtable slot 0x0: ~BSShadowLight() override)
// BSShadowLight deleting-style teardown: reset vtable, destroy array entries and members, optional free (flags&1).
BSShadowLight* BSShadowLight::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14155d890);
    (*(void**)this) = BSShadowLight_vftable;
    for (unsigned i = 0; i < this->shadowMapCount; ++i)  // src: GUESS (high)
        this->ClearShadowMapData(i);
    BSTSmartPointerArray_dtor_22980(&this->sceneAccumArray);
    CRT_EHVectorDestructorIterator(&this->focusShadowMaps[0], 0xF0, 4, BSShadowLight_ReleaseRefs);
    BSShadowLight_ClearShadowEntries(&this->shadowMapDataList, true);
    ((void (*)(char*))BSTArrayBase_dtor_e0ca0)((char*)&this->shadowMapDataList.size);
    BSTArrayHeapAllocator_dtor(&this->shadowMapDataList);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x560);
    return this;
}

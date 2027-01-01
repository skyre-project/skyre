// _Func_impl_no_alloc -- layout inferred: the class TEMPLATE _Func_impl_no_alloc<...>, 149
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/_Func_impl_no_alloc.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct _Func_impl_no_alloc {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_Func_impl_no_alloc();              // slot 000 (no vtable struct)

    unsigned char storage[0x8];               // 08  src: GUESS (confidence: low) (the name its methods used for it)
    clib::BSTArray<void> unk10;               // 10  BSTArray<void>
    unsigned char _pad_28[0x8];
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
    uint8_t unk38[8];                         // 38  std::uint8_t [0x8]
    void* unk40;                              // 40
    void* unk48;                              // 48
    unsigned char _pad_50[0x20];
    void* unk70;                              // 70

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct_1405ac2f0(void* src__p); // sub_1405ac2f0
    SKD_METHOD void* _Copy(void* where__p);             // sub_1412b13b0
    SKD_METHOD void* _Clone_to(void* dst__p);           // sub_1412c38e0
};

static_assert(sizeof(_Func_impl_no_alloc) == 0x78, "_Func_impl_no_alloc layout");
static_assert(offsetof(_Func_impl_no_alloc, storage) == 0x08, "_Func_impl_no_alloc layout");
static_assert(offsetof(_Func_impl_no_alloc, unk10) == 0x10, "_Func_impl_no_alloc layout");
static_assert(offsetof(_Func_impl_no_alloc, unk30) == 0x30, "_Func_impl_no_alloc layout");
static_assert(offsetof(_Func_impl_no_alloc, unk38) == 0x38, "_Func_impl_no_alloc layout");
static_assert(offsetof(_Func_impl_no_alloc, unk40) == 0x40, "_Func_impl_no_alloc layout");
static_assert(offsetof(_Func_impl_no_alloc, unk48) == 0x48, "_Func_impl_no_alloc layout");
static_assert(offsetof(_Func_impl_no_alloc, unk70) == 0x70, "_Func_impl_no_alloc layout");

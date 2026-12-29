// name: ConcreteFormFactory<BGSNote,48>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140394010: BGSNote form factory creator (allocates and constructs a 0xB8-byte BGSNote)
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include "types/TESModel.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSPickupPutdownSounds;
struct MemoryManager;
struct TESBoundObject;
struct TESIcon;

struct TESModel;

extern "C" BGSPickupPutdownSounds* BGSPickupPutdownSounds_ctor(BGSPickupPutdownSounds* a);  // 1401db6b0
extern "C" TESIcon* TESIcon_ctor(TESIcon* p);  // 1401e85b0
extern "C" TESModel* TESModel_ctor(TESModel* self);  // 1401ea8e0
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" TESBoundObject* TESBoundObject_ctor(TESBoundObject* self);  // 140276920
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" void dtor_140394010_0(void* p) noexcept;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_141856898[];
extern "C" char vtbl_141856b38[];
extern "C" char vtbl_141856b78[];
extern "C" char vtbl_141856bb0[];
extern "C" char vtbl_141856bf0[];

namespace {

struct Base0 {
    char pad[0x30];
    __forceinline Base0() { TESBoundObject_ctor((TESBoundObject*)this); }
    __forceinline ~Base0() { dtor_140394010_0(this); }
};

struct Base1 {
    char pad[0x28];
    __forceinline Base1() { TESModel_ctor((TESModel*)this); }
    __forceinline ~Base1() { dtor_140394010_0(this); }
};

struct FullNameStr {
    void* str;
    __forceinline FullNameStr() { BGSLocalizedString_ctor(this); }
    __forceinline ~FullNameStr() { dtor_140394010_0(this); }
};

struct Base2 {
    void* vt;
    FullNameStr s;
    __forceinline Base2() : vt(vtbl_1417e1430), s() {}
    __forceinline ~Base2() { dtor_140394010_0(this); }
};

struct Base3 {
    void* vt[2];
    __forceinline Base3() { TESIcon_ctor((TESIcon*)vt); }
    __forceinline ~Base3() { dtor_140394010_0(this); }
};

struct Base4 {
    char pad[0x18];
    __forceinline Base4() { BGSPickupPutdownSounds_ctor((BGSPickupPutdownSounds*)pad); }
    __forceinline ~Base4() { dtor_140394010_0(this); }
};

struct BGSNoteObj : Base0, Base1, Base2, Base3, Base4 {
    uint64_t f90;
    uint64_t f98;
    uint64_t fa0;
    uint64_t fa8;
    uint16_t fb0;
    uint8_t pad_b2[6];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline BGSNoteObj() : Base0(), Base1(), Base2(), Base3(), Base4() {
        *(void**)((char*)this + 0x00) = vtbl_141856898;
        *(void**)((char*)this + 0x30) = vtbl_141856b38;
        *(void**)((char*)this + 0x58) = vtbl_141856b78;
        *(void**)((char*)this + 0x68) = vtbl_141856bb0;
        *(void**)((char*)this + 0x78) = vtbl_141856bf0;
        fa0 = 0;
        fa8 = 0;
        _ReadWriteBarrier();
        *((uint8_t*)this + 0x1a) = 0x30;
        fb0 = 0;
        f90 = 0;
        f98 = 0;
    }
};

}  // namespace

extern "C" void* sub_140394010() {
    return new BGSNoteObj();
}

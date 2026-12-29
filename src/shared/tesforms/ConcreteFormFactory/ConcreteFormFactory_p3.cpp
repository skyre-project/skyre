// ConcreteFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteFormFactory.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ConcreteFormFactory.cpp.
#include "types/BGSListForm.h"
#include "types/TESGlobal.h"
#include "types/BGSReverbParameters.h"
#include "types/BGSMaterialType.h"
#include "types/BGSMusicType.h"
#include "types/BGSExplosion.h"
#include "types/MemoryManager.h"
#include "types/ConcreteFormFactory.h"
#include "types/TESBoundObject.h"
#include "types/TESModel.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "form_create_load_mem_field.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
extern "C" TESBoundObject* TESBoundObject_ctor(char* self);  // 140276920
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" void* TESEnchantableForm_ctor(void* self);  // 1401e1e30
extern "C" char* TESImageSpaceModifiableForm_ctor(char* a);  // 1401e8630
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_14180c3b8[];
extern "C" char vtbl_14180c7e0[];
extern "C" char vtbl_14180ca80[];
extern "C" char vtbl_14180cab8[];
extern "C" char vtbl_14180caf8[];
extern "C" char vtbl_14180cb28[];
extern "C" char vtbl_14180cb58[];
namespace {
struct Base0 {
    char pad[0x30];
    __forceinline Base0() { TESBoundObject_ctor((char*)this); }
    __forceinline ~Base0() { _ReadWriteBarrier(); }
};
struct FullNameStr {
    char pad[0x8];
    __forceinline FullNameStr() { BGSLocalizedString_ctor(this); }
    __forceinline ~FullNameStr() { _ReadWriteBarrier(); }
};
struct Base30 {
    void* vt;
    FullNameStr s;
    __forceinline Base30() : vt(vtbl_1417e1430), s() {}
    __forceinline ~Base30() { _ReadWriteBarrier(); }
};
struct Base40 {
    char pad[0x28];
    __forceinline Base40() { TESModel_ctor((void**)this); }
    __forceinline ~Base40() { _ReadWriteBarrier(); }
};
struct Base68 {
    char pad[0x18];
    __forceinline Base68() { TESEnchantableForm_ctor(this); }
    __forceinline ~Base68() { _ReadWriteBarrier(); }
};
struct Base80 {
    void* vt;
    __forceinline Base80() : vt(vtbl_14180c3b8) {}
};
struct Base88 {
    char pad[0x10];
    __forceinline Base88() { TESImageSpaceModifiableForm_ctor((char*)this); }
    __forceinline ~Base88() { _ReadWriteBarrier(); }
};

struct BGSExplosionObj {
    Base0 b0;
    Base30 b30;
    Base40 b40;
    Base68 b68;
    Base80 b80;
    Base88 b88;
    char rest[0xE8 - 0x98];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BGSExplosionObj() : b0(), b30(), b40(), b68(), b80(), b88() {
        BGSExplosion* obj = (BGSExplosion*)this;  // src: GUESS (medium)
        *(void**)obj = vtbl_14180c7e0;
        *(void**)&static_cast<TESFullName&>(*obj) = vtbl_14180ca80;
        *(void**)&static_cast<TESModel&>(*obj) = vtbl_14180cab8;
        *(void**)&static_cast<TESEnchantableForm&>(*obj) = vtbl_14180caf8;
        *(void**)&static_cast<BGSPreloadable&>(*obj) = vtbl_14180cb28;
        *(void**)&static_cast<TESImageSpaceModifiableForm&>(*obj) = vtbl_14180cb58;
        obj->formType = 0x57;
        obj->data.light = nullptr;
        obj->data.sound1 = nullptr;
        obj->data.sound2 = nullptr;
        obj->data.impactDataSet = nullptr;
        obj->data.impactPlacedObject = nullptr;
        *(uint64_t*)&obj->data.force = 0;
        *(uint64_t*)&obj->data.radius = 0;
        *(uint64_t*)&obj->data.verticalOffsetMult = 0;
        _ReadWriteBarrier();
        obj->data.eSoundLevel = 1;
        obj->data.spawnProjectile = nullptr;
        obj->castingType = 1;
    }
};
}
extern "C" char vtbl_141831f70[];
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArray_dtor_c64b0(void*);  // 1401c64b0
extern "C" void TESForm_dtor_e3350(void*);  // 1401e3350
extern "C" void TESForm_InitializeData(void*);  // 1401e35b0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct TForm {
    char pad[0x20];
    __forceinline TForm() { TESForm_ctor(this); }
    __forceinline ~TForm() { TESForm_dtor_e3350(this); }
};
struct Mid : TForm {
    __forceinline Mid(void* vt) { *(void**)this = vt; }
};
struct A {
    char c[0x10];
    __forceinline A() { BSTArrayHeapAllocator_ctor(c); }
    __forceinline ~A() { BSTArrayHeapAllocator_dtor(c); }
};
struct B {
    char c[0x8];
    __forceinline B() { BSTArrayBase_ctor(c); }
};
struct Pk : A {
    B b;
    __forceinline Pk() {}
    __forceinline ~Pk() { BSTArray_dtor_c64b0(this); }
};
struct ListForm : Mid {
    Pk pk;
    char d[0x48 - 0x20 - sizeof(Pk)];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x48); }
    ListForm() : Mid(vtbl_141831f70) {
        TESForm_InitializeData(this);
        ((BGSListForm*)this)->formType = 0x5b;
        ((BGSListForm*)this)->scriptAddedFormCount = 0;
        ((BGSListForm*)this)->scriptAddedTempForms = nullptr;
    }
};
}
extern "C" char vtbl_1418329c0[];
extern "C" double DAT_1420cee50;
extern "C" unsigned DAT_1420cee58;
namespace {
struct Matt : FormAlloc {
    char d[0x50];
    Matt() {
        TESForm_ctor(this);
        *(void**)this = vtbl_1418329c0;
        ((BGSMaterialType*)d)->parentType = nullptr;
        ((BGSMaterialType*)d)->materialName.data = nullptr;
        ((BGSMaterialType*)d)->materialID = 0;
        *(double*)&((BGSMaterialType*)d)->materialColor.red = NiColor_WHITE;
        *(unsigned*)&((BGSMaterialType*)d)->materialColor.blue = g_Sky_ctor_float;
        *(long long*)&((BGSMaterialType*)d)->buoyancy = 0x3f800000;
        ((BGSMaterialType*)d)->havokImpactDataSet = nullptr;
        d[0x1a] = 0x63;
    }
};
}
extern "C" char vtbl_141834490[];
extern "C" char vtbl_1418344d8[];
extern "C" char vtbl_1418346b8[];
extern "C" void BSTArray_dtor_0aa40(void*);  // 14020aa40
namespace {
struct TForm_1403277a0 {
    char pad[0x20];
    __forceinline TForm_1403277a0() { TESForm_ctor(this); }
    __forceinline ~TForm_1403277a0() { TESForm_dtor_e3350(this); }
};
struct A_1403277a0 {
    char c[0x10];
    __forceinline A_1403277a0() { BSTArrayHeapAllocator_ctor(c); }
    __forceinline ~A_1403277a0() { BSTArrayHeapAllocator_dtor(c); }
};
struct B_1403277a0 {
    char c[0x8];
    __forceinline B_1403277a0() { BSTArrayBase_ctor(c); }
};
struct Pk_1403277a0 : A_1403277a0 {
    B_1403277a0 b;
    __forceinline Pk_1403277a0() {}
    __forceinline ~Pk_1403277a0() { BSTArray_dtor_0aa40(this); }
};
struct SubHdr {
    char h[0x18];
    __forceinline SubHdr() {
        *(void**)h = vtbl_141834490;
        *(unsigned*)(h + 8) = 0;
        *(long long*)(h + 0xc) = 0x32;
        *(unsigned*)(h + 0x14) = 0;
    }
};
struct Sub : SubHdr {
    Pk_1403277a0 p1;
    Pk_1403277a0 p2;
    unsigned f48;
    unsigned pad;
    __forceinline Sub() { f48 = 0; }
};
struct Music : TForm_1403277a0 {
    Sub s;
    char tail[8];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x78); }
    Music() {
        *(void**)this = vtbl_1418344d8;
        *(void**)&static_cast<BSIMusicType&>(*(BGSMusicType*)this) = vtbl_1418346b8;
        ((BGSMusicType*)this)->formEditorID.data = nullptr;
        *(&((BGSMusicType*)this)->formType) = 0x6d;
    }
};
}
extern "C" char vtbl_141834910[];
extern "C" char vtbl_141834af0[];
extern "C" long long* SKD_MAY_THROW(1401e3020)(long long* self) throw(...);  // TESForm::TESForm
namespace {
struct Reverb : FormAlloc {
    char d[0x38];
    Reverb() {
        SKD_MAY_THROW(1401e3020)((long long*)this);  // TESForm::TESForm, may throw
        *(void**)this = vtbl_141834910;
        ((BGSReverbParameters*)d)->__vftable_BSIReverbType_ = vtbl_141834af0;
        d[0x1a] = 0x86;
        *(unsigned*)&((BGSReverbParameters*)d)->data.decayTime = 0x32004e2;
        *(unsigned*)&((BGSReverbParameters*)d)->data.roomFilter = 0x6464;
        *(unsigned*)&((BGSReverbParameters*)d)->data.decayHFRatio = 0x64000064;
    }
};
}
extern "C" char vtbl_14183a0c8[];
namespace {
struct Global : FormAlloc {
    char d[0x38];
    Global() {
        TESForm_ctor(this);
        *(void**)this = vtbl_14183a0c8;
        ((TESGlobal*)d)->formEditorID.data = nullptr;
        *(unsigned*)&((TESGlobal*)d)->formEditorID.size = 0;
        d[0x30] = 0x73;
        ((TESGlobal*)d)->value = 0.0f;
        d[0x1a] = 9;
    }
};
}

// sub_1402602b0  name: ConcreteFormFactory<BGSExplosion,87>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// BGSExplosion factory allocator & constructor
TESForm* ConcreteFormFactory::CreateImpl_BGSExplosion() {
    SKD_FN(1402602b0);
    return (TESForm*)(new BGSExplosionObj());
}

// sub_14031f9f0  name: ConcreteFormFactory<BGSListForm,91>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14031f9f0 -- FLST ConcreteFormFactory::CreateImpl_ScrollItem (factory vtbl[1]): allocate 0x48 bytes from the
// MemoryManager, run the TESForm base ctor, install BGSListForm's vtable, construct the form-id
// array (+0x20 BSTArray head, +0x30 size/capacity), then finalise (formType 0x5b, count/head zeroed).
TESForm* ConcreteFormFactory::CreateImpl_BGSListForm() {
    SKD_FN(14031f9f0);
    return (TESForm*)(new ListForm());
}

// sub_140321f10  name: ConcreteFormFactory<BGSMaterialType,99>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140321f10 -- MATT ConcreteFormFactory::CreateImpl_ScrollItem (factory vtbl[1]): allocate 0x50 bytes, TESForm
// base ctor, BGSMaterialType vtable, zero the sound/name fields, copy the default 12-byte colour/vector
// from the static table at 0x1420cee50 into +0x34, set the default scale (1.0f in the low dword of
// +0x40), formType 0x63.
TESForm* ConcreteFormFactory::CreateImpl_BGSMaterialType() {
    SKD_FN(140321f10);
    return (TESForm*)(new Matt());
}

// sub_1403277a0  name: ConcreteFormFactory<BGSMusicType,109>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403277a0 -- MUSC ConcreteFormFactory::CreateImpl_ScrollItem (factory vtbl[1]): allocate 0x78 bytes, TESForm
// base ctor, build the BSIMusicType sub-object at +0x20 (defaults 0x32 priority, two BSTArray pairs at
// +0x38/+0x48 and +0x50/+0x60), install BGSMusicType's vtables at +0 and +0x20, formType 0x6d.
TESForm* ConcreteFormFactory::CreateImpl_BGSMusicType() {
    SKD_FN(1403277a0);
    return (TESForm*)(new Music());
}

// sub_1403289d0  name: ConcreteFormFactory<BGSReverbParameters,134>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403289d0 -- REVB ConcreteFormFactory::CreateImpl_ScrollItem (factory vtbl[1]): allocate 0x38 bytes, TESForm
// base ctor, BGSReverbParameters vtables at +0 and +0x20, formType 0x86, and the default reverb DATA
// block at +0x28 (decay 0x04e2, diffusion 0x0032, room/hf/etc. 0x64...).
// body: MUDCRAB (leaves/EhCreateDerived1.cpp)
TESForm* ConcreteFormFactory::CreateImpl_BGSReverbParameters() {
    SKD_FN(1403289d0);
    return (TESForm*)(new Reverb());
}

// sub_140340780  name: ConcreteFormFactory<TESGlobal,9>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140340780 -- GLOB ConcreteFormFactory::CreateImpl_ScrollItem (factory vtbl[1]): allocate 0x38 bytes, TESForm
// base ctor, TESGlobal vtable, zero value/type fields, type char 0x73 ('s') at +0x30, formType 9.
TESForm* ConcreteFormFactory::CreateImpl_TESGlobal() {
    SKD_FN(140340780);
    return (TESForm*)(new Global());
}

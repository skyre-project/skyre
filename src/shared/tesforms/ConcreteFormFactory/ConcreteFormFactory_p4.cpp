// ConcreteFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteFormFactory.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with ConcreteFormFactory.cpp.
#include "types/BGSKeyword.h"
#include "types/BGSRelationship.h"
#include "types/BGSAction.h"
#include "types/TESBoundAnimObject.h"
#include "types/BGSMovementType.h"
#include "types/MemoryManager.h"
#include "types/ConcreteFormFactory.h"
#include "types/TESBoundObject.h"
#include "types/TESModel.h"
#include <stddef.h>
#include <stdint.h>
#include "form_create_load_scrap_sized_delete.h"
#include <new>
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_Base70_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Base70_a0 {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // 1A
};
}

namespace {
// Struct_140261b00_Astp_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140261b00_Astp_this {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // 1A
};
static_assert(sizeof(Struct_140261b00_Astp_this) == 0x1B, "Struct_140261b00_Astp_this layout");
}

namespace {
// Struct_140261b00_Equp_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140261b00_Equp_this {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // 1A
    unsigned char _pad_1B[0x5];
    unsigned char unk20[0x18];          // 20
    unsigned int unk38;                 // 38
};
static_assert(sizeof(Struct_140261b00_Equp_this) == 0x3C, "Struct_140261b00_Equp_this layout");
}

extern "C" float DAT_14207a840;
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_14180c3b8[];
extern "C" char vtbl_14180ce50[];
extern "C" char vtbl_14180d0f0[];
extern "C" char vtbl_14180d128[];
extern "C" char vtbl_14180d168[];
extern "C" char vtbl_14180d198[];
extern "C" TESBoundObject* TESBoundObject_ctor(char* self);  // 140276920
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" char* TESImageSpaceModifiableForm_ctor(char* a);  // 1401e8630
namespace {
struct Base0 {
    char pad[0x30];
    __forceinline Base0() { TESBoundObject_ctor((char*)this); }
    ~Base0();
};
struct FullNameStr {
    void* p;
    __forceinline FullNameStr() { BGSLocalizedString_ctor(this); }
    ~FullNameStr();
};
struct Base30 {
    void* vt;
    FullNameStr s;
    __forceinline Base30() : vt(vtbl_1417e1430), s() {}
    ~Base30();
};
struct Base40 {
    void* vt;
    char pad[0x20];
    __forceinline Base40() { TESModel_ctor(&vt); }
    ~Base40();
};
struct Base68 {
    void* vt;
    __forceinline Base68() : vt(vtbl_14180c3b8) {}
    ~Base68();
};
struct Base70 {
    void* vt;
    void* p;
    __forceinline Base70() { TESImageSpaceModifiableForm_ctor((char*)this); }
    ~Base70();
};

struct BGSHazard : Base0, Base30, Base40, Base68, Base70 {
    uint64_t f80;
    uint64_t f88;
    float f90;
    uint32_t f94;
    uint64_t f98;
    uint64_t fa0;
    uint64_t fa8;
    uint64_t fb0;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BGSHazard() : Base0(), Base30(), Base40(), Base68(), Base70() {
        *(void**)this = vtbl_14180ce50;
        Base30::vt = vtbl_14180d0f0;
        Base40::vt = vtbl_14180d128;
        Base68::vt = vtbl_14180d168;
        Base70::vt = vtbl_14180d198;
        *(uint64_t*)&f90 = 0;
        f98 = 0;
        fa0 = 0;
        fa8 = 0;
        fb0 = 0;
        ((Struct_Base70_a0*)this)->unk1A = 0x33;
        f80 = 0;
        f88 = 0;
        f90 = fHazardDefaultTargetInterval;
        f94 = 0;
        f98 = 0;
        fa0 = 0;
        fb0 = 0;
        fa8 = 0;
    }
};
}
extern "C" char vtbl_141852290[];
extern "C" void TESBoundAnimObject_ctor(void*) throw(...);  // 1402790a0
// TESBoundObject::TESBoundObject
namespace {
struct Soun {
    long long d[7];
    static void* operator new(unsigned long long n) { return g10_alloc(n); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    Soun() {
        TESBoundAnimObject_ctor(this);
        d[0] = (long long)vtbl_141852290;
        ((TESBoundAnimObject*)this)->formType = 0xf;
        d[6] = 0;
    }
};
}
extern "C" char vtbl_141852b10[];
extern "C" unsigned DAT_1431e0170;
extern "C" void* BGSKeyword_ctor(void*);  // 140391f50
extern "C" void BGSKeyword_dtor_91fa0(void*);  // 140391fa0
// BGSKeyword::~BGSKeyword
namespace {
struct KwBase {
    long long d[5];
    static void* operator new(unsigned long long n) { return g10_alloc(n); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    KwBase() { BGSKeyword_ctor(this); }
    ~KwBase() { BGSKeyword_dtor_91fa0(this); }
};
struct Act : KwBase {
    unsigned f28;
    unsigned f2c;
    Act() {
        *(void**)this = vtbl_141852b10;
        ((BGSAction*)this)->formType = 6;
        TESForm_SetInitialized(this, true);
        f28 = BGSAction_uiActionCount++;
    }
};
}
extern "C" char vtbl_141852f40[];
extern "C" void BSFixedString_ctor_9a7d0(void*);  // 14019a7d0
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
namespace {
struct NameArr {
    char* e[4];  // src: GUESS (medium) (four BSFixedString slots)
    __forceinline NameArr() { EHVectorConstructorIterator(e, 8, 4, BSFixedString_ctor_9a7d0, BSFixedString_Release); }
    __forceinline ~NameArr() { CRT_EHVectorDestructorIterator(e, 8, 4, BSFixedString_Release); }
};
struct Fs {
    char* h;  // src: GUESS (medium) (BSFixedString handle)
    __forceinline Fs() { BSFixedString_ctor_b0f90(&h, 0); }
    __forceinline ~Fs() { BSFixedString_Release(&h); }
};
struct AstpMid : FormBase {
    AstpMid() { *(void**)this = vtbl_141852f40; }
};
struct Astp : AstpMid {
    NameArr names;  // src: GUESS (medium) (name array at +0x20)
    unsigned f40;  // src: GUESS (low) (cleared to zero in ctor)
    unsigned f44;  // src: GUESS (low) (unused in ctor)
    Astp() {
        ((Struct_140261b00_Astp_this*)this)->unk1A = 0x7b;  // form type 0x7B
        f40 = 0;
        char** p = names.e;  // src: GUESS (medium) (walks the name array)
        for (long long i = 2; i != 0; --i) {  // src: GUESS (low) (outer loop counter)
            for (long long j = 2; j != 0; --j) {  // src: GUESS (low) (inner loop counter)
                Fs tmp;  // src: GUESS (medium) (temporary empty name)
                BSFixedString_MoveAssign((char*)p, (char*)&tmp.h);
                ++p;
            }
        }
    }
};
}
extern "C" char vtbl_141854f98[];
extern "C" char* BSTArrayHeapAllocator_ctor(char*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
// array dtor (EH unwind)
namespace {
struct SlotArr {
    long long d[2];
    __forceinline SlotArr() { BSTArrayHeapAllocator_ctor((char*)d); }
    __forceinline ~SlotArr() { BSTArrayHeapAllocator_dtor(d); }
};
// parent-slot array + its header, constructed in place (placement) as one unit
struct SlotPair : SlotArr {
    long long h[2];
    __forceinline SlotPair() { BSTArrayBase_ctor((char*)h); }
};
struct EqupMid : FormBase {
    EqupMid() { *(void**)this = vtbl_141854f98; }
};
struct Equp : EqupMid {
    long long pad[4];
    Equp() {
        new (((Struct_140261b00_Equp_this*)this)->unk20) SlotPair();
        ((Struct_140261b00_Equp_this*)this)->unk1A = 0x78;
        ((Struct_140261b00_Equp_this*)this)->unk38 = 0;
    }
};
}
extern "C" char vtbl_141855e20[];
// BGSKeyword::vftable
namespace {
struct Kywd : FormBase {
    long long f20;
    Kywd() {
        *(void**)this = vtbl_141855e20;
        f20 = 0;
        ((BGSKeyword*)this)->formType = 4;
        TESForm_SetInitialized(this, true);
    }
};
}
extern "C" char vtbl_1418563e0[];
// BGSMovementType::vftable
namespace {
struct Movt : FormBase0 {
    long long f20;
    long long q[5];
    unsigned f50;
    unsigned f54, f58, f5c;
    Movt() {
        *(void**)this = vtbl_1418563e0;
        f20 = 0;
        for (int i = 0; i < 5; ++i) {
            q[i] = 0;
            _ReadWriteBarrier();
        }
        f50 = 0;
        f54 = 0x7f7fffff;
        f58 = 0x7f7fffff;
        f5c = 0x7f7fffff;
        ((BGSMovementType*)this)->formType = 0x7f;
    }
};
}
extern "C" char vtbl_141858958[];
// BGSRelationship::vftable
namespace {
struct Rela : FormBase0 {
    long long f20, f28, f30;
    unsigned f38;
    unsigned f3c;
    Rela() {
        *(void**)this = vtbl_141858958;
        ((BGSRelationship*)this)->formType = 0x79;
        f38 = 3;
        f20 = 0;
        f28 = 0;
        f30 = 0;
    }
};
}

// sub_140261b00  name: ConcreteFormFactory<BGSHazard,51>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140261b00: BGSHazard factory constructor
TESForm* ConcreteFormFactory::CreateImpl_BGSHazard() {
    SKD_FN(140261b00);
    return (TESForm*)(new BGSHazard());
}

// sub_140388430  name: ConcreteFormFactory<TESSound,15>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140388430 -- SOUN ConcreteFormFactory::CreateImpl_ScrollItem: allocate a 0x38-byte TESSound (TESBoundObject
// base ctor sub_1402790a0), install the vtable, form type 0xF, clear the descriptor id at +0x30.
TESForm* ConcreteFormFactory::CreateImpl_TESSound() {
    SKD_FN(140388430);
    return (TESForm*)(new Soun);
}

// sub_140388e10  name: ConcreteFormFactory<BGSAction,6>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140388e10 -- AACT ConcreteFormFactory::CreateImpl_ScrollItem: allocate a 0x30-byte BGSAction.  The base is a
// BGSKeyword (out-of-line ctor sub_140391f50, EH unwind = keyword dtor sub_140391fa0); then the
// BGSAction vtable, form type 6, flag bit 3, and a running action index from DAT_1431e0170.
TESForm* ConcreteFormFactory::Create_AACT() {
    SKD_FN(140388e10);
    return (TESForm*)(new Act);
}

// sub_1403890e0  name: ConcreteFormFactory<BGSAssociationType,123>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403890e0 -- ASTP ConcreteFormFactory::CreateImpl_ScrollItem: allocate a 0x48-byte BGSAssociationType with
// four BSFixedString names at +0x20 (vector-constructed, then each assigned from an empty string
// in a 2x2 loop), form type 0x7B, +0x40 cleared.
TESForm* ConcreteFormFactory::Create_1403890e0() {
    SKD_FN(1403890e0);
    return (TESForm*)(new Astp);
}

// sub_14038f190  name: ConcreteFormFactory<BGSEquipSlot,120>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14038f190 -- EQUP ConcreteFormFactory::CreateImpl_ScrollItem: allocate a 0x40-byte BGSEquipSlot (a BSTArray
// of parent slots at +0x20 and a second array header at +0x30), form type 0x78, +0x38 cleared.
TESForm* ConcreteFormFactory::CreateBGSEquipSlot() {
    SKD_FN(14038f190);
    return (TESForm*)(new Equp);
}

// sub_140391db0  name: ConcreteFormFactory<BGSKeyword,4>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140391db0 -- KYWD ConcreteFormFactory::CreateImpl_ScrollItem: allocate a 0x28-byte BGSKeyword (TESForm base
// ctor, vtable, null +0x20, form type 4, flag bit 3 set).
TESForm* ConcreteFormFactory::CreateBGSKeyword() {
    SKD_FN(140391db0);
    return (TESForm*)(new Kywd);
}

// sub_140393090  name: ConcreteFormFactory<BGSMovementType,127>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140393090 -- MOVT ConcreteFormFactory::CreateImpl_ScrollItem: allocate a 0x60-byte BGSMovementType, clear the
// name/speed block (+0x20..+0x4f), set the three float limits to FLT_MAX, form type 0x7F.
TESForm* ConcreteFormFactory::Create_BGSMovementType() {
    SKD_FN(140393090);
    return (TESForm*)(new Movt);
}

// sub_1403a43e0  name: ConcreteFormFactory<BGSRelationship,121>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403a43e0 -- RELA ConcreteFormFactory::CreateImpl_ScrollItem: allocate a 0x40-byte BGSRelationship, form
// type 0x79, rank (+0x38) defaults to 3, the three form refs (+0x20..+0x2f) cleared.
TESForm* ConcreteFormFactory::CreateBGSRelationship() {
    SKD_FN(1403a43e0);
    return (TESForm*)(new Rela);
}

// TESFullName: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFullName.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESFullName.h"
#include <new>
#include "field_vcall_ref_extra_handle.h"
#include "types/BaseFormComponent.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESFile.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140281350_fullName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140281350_fullName {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char fullName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140281350_fullName) == 0x10, "Struct_140281350_fullName layout");
}

namespace {
// Struct_140281350_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140281350_this {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectCONT)
    unsigned char _pad_1B[0x15];
    void* container;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    unsigned char fullName[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* modelSwap;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x30];
    void* weightForm;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    void* unkA0;  // A0
    unsigned char _pad_A8[0x8];
    void* unkB0;  // B0
    unsigned char _pad_B8[0x1];
    unsigned char unkB9;  // B9
    unsigned char _pad_BA[0x6];
    unsigned long long openSound;           // C0  src: GUESS (low) (field of TESObjectCONT)
    unsigned long long closeSound;           // C8  src: GUESS (low) (field of TESObjectCONT)
};
static_assert(sizeof(Struct_140281350_this) == 0xD0, "Struct_140281350_this layout");
}

namespace {
// Struct_140282800_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140282800_this {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectDOOR)
    unsigned char _pad_1B[0x15];
    void* fullName;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    void* modelSwap;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x30];
    void* destructibleForm;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* openCloseForm;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    unsigned long long openSound;           // 98  src: GUESS (low) (field of TESObjectDOOR)
    unsigned long long closeSound;           // A0  src: GUESS (low) (field of TESObjectDOOR)
    unsigned long long loopSound;           // A8  src: GUESS (low) (field of TESObjectDOOR)
    unsigned char flags;                // B0  src: GUESS (low) (field of TESObjectDOOR)
    unsigned char _pad_B1[0x7];
    unsigned char randomTeleports[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectDOOR)
};
static_assert(sizeof(Struct_140282800_this) == 0xC0, "Struct_140282800_this layout");
}

namespace {
// Struct_140995970_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140995970_this {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x1];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk11[0x1];           // 11  src: SHAPE (embedded object: address only)
    unsigned short unk12;               // 12
};
static_assert(sizeof(Struct_140995970_this) == 0x14, "Struct_140995970_this layout");
}

// Opaque_1401e81f0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e81f0_result;
extern "C" char vtbl_1417e1430[];
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void BaseFormComponent_dtor_46400(void*);  // 140146400
namespace {
struct Base {
    void* vptr;
    Base() { vptr = vtbl_1417e1430; }
    ~Base() { BaseFormComponent_dtor_46400(this); }
};
struct FixedStr {
    void* p;
    FixedStr() { BGSLocalizedString_ctor(this); }
};
struct FullName : Base {
    FixedStr name;
    unsigned len;
    FullName() { len = 0; }
};
}
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" char vtbl_1417df548[];
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void* BGSLocalizedString_ctor_0d060(long long* out, const char* name);  // 14020d060
extern "C" void crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_3dc30(void);  // 14173dc30
extern "C" int DAT_14219e558;
extern "C" char DAT_14219e550[];
extern "C" char DAT_141b58020[];
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" int DAT_14369a278;
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420db9d0[];
namespace {
__forceinline unsigned* TagSlot() {
    char** tls = (char**)__readgsqword(0x58);
    return (unsigned*)(tls[(unsigned)g_tls_index] + 0x768);
}
struct TagScope_1401e82d0 {
    unsigned* slot;
    unsigned old;
    __forceinline explicit TagScope_1401e82d0(unsigned v) : slot(TagSlot()), old(*slot) { *slot = v; }
    __forceinline ~TagScope_1401e82d0() { *slot = old; }
};
}
extern "C" void BGSLocalizedString_LoadChunk(void*, TESFile*);  // 14020d450
extern "C" char vtbl_141817558[];
extern "C" char vtbl_1418177f8[];
extern "C" char vtbl_141817820[];
extern "C" char vtbl_141817858[];
extern "C" char vtbl_141817898[];
extern "C" char vtbl_1418178c0[];
extern "C" char vtbl_1418178e8[];
extern "C" void* TESBoundAnimObject_ctor(char* self);  // 1402790a0
extern "C" void* TESContainer_ctor(char* self);  // 1401dffe0
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" void* TESWeightForm_ctor(char* self);  // 1401f3700
extern "C" void* BGSDestructibleObjectForm_ctor(char* self);  // 1401d26d0
extern "C" char DAT_141818268[];
extern "C" char DAT_141818508[];
extern "C" char DAT_141818540[];
extern "C" char DAT_141818580[];
extern "C" char DAT_1418185a8[];
extern "C" char DAT_1417e1430[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
namespace {
struct PinGuard {
    char* p;
    PinGuard(char* q) : p(q) {}
    ~PinGuard() { p = 0; }
};
}
extern "C" long long UpdateTaggedString(void* self, const char* s);  // 14020d150
namespace {
struct TagScope_14036dd20 {
    int* p;
    int old;
    TagScope_14036dd20(int* q) : p(q), old(*q) { *q = 0x65; }
    ~TagScope_14036dd20() { *p = old; }
};
}
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
namespace {
struct TagScope_140190aa0 {
    unsigned* slot;
    unsigned old;
    TagScope_140190aa0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140190aa0() { *slot = old; }
};
}
namespace {
// Struct_1401e8370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e8370_self {
    unsigned char _pad_0[0x8];
    unsigned char fullName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESFullName)
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x1];
    unsigned short unk12;  // 12
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401e8370_self) == 0x18, "Struct_1401e8370_self layout");
}
extern "C" bool BGSLocalizedString_GetEquals(void* self, void* target);  // 14020d3d0

// sub_1401e81f0  name: TESFullName::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1: void InitializeDataComponent() override)
// sub_1401e81f0: with the allocation tag set to 0x65, forwards to sub_140eb11e0(self+8, &DAT_14219e550) after the
// thread-safe lazy init of that default string (sub_14020d060 from DAT_141b58020, atexit sub_14173dc30).
void TESFullName::InitializeDataComponent() {
    SKD_FN(1401e81f0);
    // allocation tag is overridden for the call and restored before returning
    unsigned savedTag = tls_memContext;  // src: GUESS (high)
    tls_memContext = 0x65;
    if (TESNPC_InitializeData_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&TESNPC_InitializeData_guard);
        if (TESNPC_InitializeData_guard == -1) {
            // one-time init of the default name string, guarded by DAT_14219e558
            BGSLocalizedString_ctor_0d060((long long*)g_BGSLocalizedString, str_Empty_19);
            // register the teardown for the default string with atexit
            crt_atexit(BSFixedString_Release_On_3dc30);
            crt_Init_thread_footer(&TESNPC_InitializeData_guard);
        }
    }
    Opaque_1401e81f0_result* result = (Opaque_1401e81f0_result*)BSFixedString_assign_b11e0((char**)&this->fullName, (char**)g_BGSLocalizedString);  // src: GUESS (medium)
    tls_memContext = savedTag;
    return;
}

// sub_1401e82d0  name: TESFullName::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401e82d0: TLS-tagged dynamic_cast<TESFullName>(a2); on success forwards to sub_140eb11e0(a1+8, r+8).
void TESFullName::CopyComponent(BaseFormComponent* rhs /* src: COMMONLIB (vtable slot 0x3 parameter a_rhs) */) {
    SKD_FN(1401e82d0);
    TagScope_1401e82d0 tag(0x65);
    void* castForm = RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, TESFullName_TypeDescriptor, 0);  // src: GUESS (medium) dynamic_cast result
    if (castForm)
        castForm = BSFixedString_assign_b11e0((char**)&this->fullName, (char**)&((TESFullName*)castForm)->fullName);  // src: GUESS (low) BSFixedString::operator= forward
    return;  // src: GUESS (low) returned from operator= path
}

// sub_1401e83d0  name: TESFullName::LoadFullNameChunk  // src: FO4_PDB (TESFullName::LoadFullNameChunk, Diaphora partial match (Same rare constant, ratio 0.928), agrees with candidate rank 1)
// sub_1401e83d0 -- if (rec && self && sub_1401cdc10(rec) == 'FULL') sub_14020d450(self + 8, rec);
void TESFullName::LoadFullNameChunk(TESFile* rec /* src: GUESS (medium) (subrecord being loaded) */) {
    SKD_FN(1401e83d0);
    if (rec) {
        if (this) {
            // 0x4c4c5546 is the little-endian FourCC 'FULL'
            if (rec->GetCurrentSubRecordType() == 0x4c4c5546) {
                BGSLocalizedString_LoadChunk(&this->fullName, rec);
            }
        }
    }
}

// sub_140281350  name: TESObjectCONT::TESObjectCONT  // src: LE_MAP (??0TESObjectCONT@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140281350 -- TESObjectCONT ctor (form type 0x1c): TESBoundAnimObject base (sub_1402790a0), TESContainer at
// +0x30 (sub_1401dffe0), TESFullName +0x48 (BSFixedString +0x50), TESModelTextureSwap
// +0x58, +0x90 (sub_1401f3700), +0xa0 (sub_1401d26d0); final vptrs vtbl_141817558 ... vtbl_1418178e8 (+0xb0);
// form type +0x1a = 0x1c, +0xb9 = 0, +0xc0/+0xc8 null. Returns this. (Promoted from drafts: vtables were DAT_ names.)
TESFullName* TESFullName::TESObjectCONT_140281350() {
    SKD_FN(140281350);
    try {
        TESBoundAnimObject_ctor((char*)this);
        TESContainer_ctor((char*)&((Struct_140281350_this*)this)->container);
        Struct_140281350_fullName* fullName = (Struct_140281350_fullName*)((Struct_140281350_this*)this)->fullName;  // src: GUESS (medium) TESFullName sub-object at +0x48
        fullName->vtbl = vtbl_1417e1430;
        BGSLocalizedString_ctor(&fullName->fullName);
        BGSModelMaterialSwap_ctor(&((Struct_140281350_this*)this)->modelSwap);
        TESWeightForm_ctor((char*)&((Struct_140281350_this*)this)->weightForm);
        BGSDestructibleObjectForm_ctor((char*)&((Struct_140281350_this*)this)->unkA0);
        *(void**)this = vtbl_141817558;
        ((Struct_140281350_this*)this)->container = vtbl_1418177f8;
        fullName->vtbl = vtbl_141817820;
        ((Struct_140281350_this*)this)->modelSwap = vtbl_141817858;
        ((Struct_140281350_this*)this)->weightForm = vtbl_141817898;
        ((Struct_140281350_this*)this)->unkA0 = vtbl_1418178c0;
        ((Struct_140281350_this*)this)->unkB0 = vtbl_1418178e8;
        ((Struct_140281350_this*)this)->formType = 0x1c;
        ((Struct_140281350_this*)this)->unkB9 = 0;
        ((Struct_140281350_this*)this)->openSound = 0;
        ((Struct_140281350_this*)this)->closeSound = 0;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140282800  name: TESObjectDOOR::TESObjectDOOR  // src: LE_MAP (??0TESObjectDOOR@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140282800: class ctor (base ctor, member ctors, vtable installs, field init); returns this.
TESFullName* TESFullName::TESForm_140282800() {
    SKD_FN(140282800);
    // base ctor first, then sub-object at +0x30 gets its vtable before its member ctors run
    TESBoundAnimObject_ctor((char*)this);
    PinGuard g((char*)&((Struct_140282800_this*)this)->fullName);
    *(void**)g.p = TESFullName_vftable;
    BGSLocalizedString_ctor(g.p + 8);
    BGSModelMaterialSwap_ctor(&((Struct_140282800_this*)this)->modelSwap);
    ((char* (*)(char* a))BGSDestructibleObjectForm_ctor)((char*)&((Struct_140282800_this*)this)->destructibleForm);
    // vtable installs for this and the embedded sub-objects
    (*(void**)this) = TESObjectDOOR_vftable;
    ((Struct_140282800_this*)this)->fullName = TESObjectDOOR_vftable_TESFullName;
    ((Struct_140282800_this*)this)->modelSwap = TESObjectDOOR_vftable_TESModelTextureSwap;
    ((Struct_140282800_this*)this)->destructibleForm = TESObjectDOOR_vftable_BGSDestructibleObjectForm;
    ((Struct_140282800_this*)this)->openCloseForm = TESObjectDOOR_vftable_BGSOpenCloseForm;
    g.p = (char*)((Struct_140282800_this*)this)->randomTeleports;
    BSTArrayHeapAllocator_ctor(g.p);
    BSTArrayBase_ctor(g.p + 0x10);
    // plain field defaults
    ((Struct_140282800_this*)this)->formType = 0x1D;
    ((Struct_140282800_this*)this)->openSound = 0;
    ((Struct_140282800_this*)this)->closeSound = 0;
    ((Struct_140282800_this*)this)->loopSound = 0;
    ((Struct_140282800_this*)this)->flags = 0;
    return this;
}

// sub_14036dd20  name: TESFullName::SetFullName  // src: COMMONLIB (CommonLibSSE-po3)
// TLS tag scope: set word at module-TLS+0x768 to 0x65 around sub_14020d150(a1+8, a2).
long long TESFullName::SetFullName(const char* apFullName /* name src: FO4_PDB */) {
    SKD_FN(14036dd20);
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)((char**)__readgsqword(0x58) + (*(unsigned int*)&g_tls_index));
    TagScope_14036dd20 g((int*)&base->memContext);  // scoped tag word, restored on return
    return UpdateTaggedString((void*)((long long)this + 8), apFullName);
}

// sub_140995970  name: TESFullName::TESFullName  // src: GUESS (confidence: medium) (copy constructor: sets vtable, copy-constructs sub-object at +8 from other, copies trailing bytes an)
// Copy-constructs a TESFullName-style object: vtable, member at +8 via sub_140eb1040, then trailing bytes/word.
TESFullName* TESFullName::Construct(TESFullName* other /* src: GUESS (high) */) {
    SKD_FN(140995970);
    try {
        void* volatile saved_self = this;  // src: GUESS (low) keeps this live across the call
        (*(void**)this) = vtbl_1417e1430;
        void* member = &this->fullName;  // src: GUESS (medium) sub-object at +8
        void* volatile saved_member = member;  // src: GUESS (low) keeps member live across the call
        BSFixedString_ctor_b1040((void**)member, (void* const*)&other->fullName);
    } catch (...) {
        throw;
    }
    *((unsigned char*)((Struct_140995970_this*)this)->unk10) = *((unsigned char*)((Struct_140995970_this*)other)->unk10);
    *((unsigned char*)((Struct_140995970_this*)this)->unk11) = *((unsigned char*)((Struct_140995970_this*)other)->unk11);
    ((Struct_140995970_this*)this)->unk12 = ((Struct_140995970_this*)other)->unk12;
    return this;  // src: GUESS (low)
}

// sub_140190aa0  name: MapMarkerData::SetLocationName  // src: FO4_PDB (order: between 140190900 and 140190b00; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 69, here 84)
// Sets TLS tag 0x65 around sub_14020d150(a1+8, a2) and restores the previous tag.
__int64 TESFullName::LoadWithAllocTag(__int64 arg /* src: GUESS (low) */) {
    SKD_FN(140190aa0);
    TagScope_140190aa0 g(&tls_memContext, 0x65);  // tag held only for the duration of the call
    return ((__int64 (*)(void* a, __int64 b))UpdateTaggedString)(&(*(TESFile**)&this->fullName.data), arg);  // passes the address of the +0x08 field
}

// sub_1401e8370  name: TESFullName::CompareComponent  // src: FO4_PDB (order: between 1401e82d0 and 1401e83d0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 89, here 89)
// sub_1401e8370: dynamic_cast a2 to BaseFormComponent; if null return true, else negate sub_14020d3d0(a1+8, vfunc0x28(obj)).
// body: MUDCRAB (unmapped/support/FreeFunction_1e8370.cpp)
bool TESFullName::CompareComponent(BaseFormComponent* form /* src: GUESS (medium) */) {
    SKD_FN(1401e8370);
    Struct_1401e8370_self* self /* src: GUESS (medium) */ = (Struct_1401e8370_self*)this;
    bool different = true;
    if (TESFullName* component = (TESFullName*)RTDynamicCast_a97da(form, 0, BaseFormComponent_TypeDescriptor, TESFullName_TypeDescriptor, 0)) {  // src: GUESS (high)
        different = !BGSLocalizedString_GetEquals(&self->fullName, (char*)component->GetFullName());
    }
    return different;
}

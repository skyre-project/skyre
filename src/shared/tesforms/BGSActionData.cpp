// BGSActionData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSActionData.h
#include "types/MemoryManager.h"
#include "types/BGSActionData.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14055ec90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055ec90_this {
    unsigned char _pad_0[0x60];
    unsigned char clipArray[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* clips;                        // 68  src: GUESS (medium)
    unsigned char _pad_70[0x8];
    unsigned int clipCount;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14055ec90_this) == 0x80, "Struct_14055ec90_this layout");
}

namespace {
// Struct_140240e50_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140240e50_dst {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x14];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    void* unk40;  // 40
    unsigned char _pad_48[0x8];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140240e50_dst) == 0x58, "Struct_140240e50_dst layout");
}
struct ActionInput;
extern "C" char DAT_1418058c0[];
struct Actor;
struct BGSKeyword;
struct BSStringPool__Entry;
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* self, unsigned int size);  // 1415a743c
struct Obj;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1418058c0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* ActionInput_ctor(ActionInput* self, int value, Actor* refA, BGSKeyword* extra, char* refB);  // 1401f3a20
extern "C" Obj* ActionOutput_ctor(Obj* self);  // 14023fea0
extern "C" void ActionInput_SetRef(void* self, uint64_t a2);  // 1401f3980
extern "C" void ActionInput_Set(void* self, uint64_t a2);  // 1401f39d0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
namespace {
struct ActionInputBase {
    char pad[0x28];
    __forceinline ActionInputBase() {
        ActionInput_ctor((ActionInput*)this, 0, nullptr, nullptr, nullptr);
    }
    __forceinline ~ActionInputBase() {
        ActionInput_dtor_f3900((ActionInput*)this);
    }
};

struct BGSActionDataObj : ActionInputBase {
    char member28[0x30];
    uint32_t field58;
    uint32_t pad5C;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BGSActionDataObj() {
        ActionOutput_ctor((Obj*)member28);
        *(void**)this = vtbl_1418058c0;
        field58 = 0;
    }
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void AnimationSystemUtils_UtilsClipData_dtor(void* elem);  // 140547760
namespace {
struct DtorGuard {
    char* self;  // src: GUESS (medium) object pointer held for the cleanup call
    ~DtorGuard() { ActionInput_dtor_f3900((ActionInput*)self); }
};
}
extern "C" void* BSFixedString_ctor_f3330(void* out);  // 1401f3330
namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr() { BSFixedString_ctor_f3330(this); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&data); }
};

struct ActionInput_14078db90 {
    void* vtbl;
    char pad[0x20];
    __forceinline ActionInput_14078db90() { ActionInput_ctor((ActionInput*)this, 0, nullptr, nullptr, nullptr); }
    __forceinline ~ActionInput_14078db90() { ActionInput_dtor_f3900((ActionInput*)this); }
};

struct ActionOutput {
    FixedStr s1;
    FixedStr s2;
    uint32_t f10;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    __forceinline ActionOutput() : s1(), s2(), f10(0), f18(0), f20(0), f28(0) {}
};

struct BGSActionData_14078db90 : ActionInput_14078db90 {
    ActionOutput out;
    uint32_t f58;
    __forceinline BGSActionData_14078db90() : ActionInput_14078db90(), out() {
        vtbl = vtbl_1418058c0;
        f58 = 0;
    }
};
}

// sub_1402401f0  name: BGSActionData::~BGSActionData  // src: GUESS (confidence: high) (resets BGSActionData vtable, destroys two members, then tail-calls base cleanup)
// Sets BGSActionData vtable, destroys subobjects at +0x30 and +0x28, tail-calls base cleanup.
void BGSActionData::Destruct_1402401f0() {
    SKD_FN(1402401f0);
    // Reset vtable to the BGSActionData table before tearing down members.
    (*(void**)this) = BGSActionData_vftable;
    BSFixedString_Release(&this->targetAnimEvent);
    BSFixedString_Release(&this->animEvent);
    ActionInput_dtor_f3900(this);
}

// sub_1402402e0  name: BGSActionData::~BGSActionData  // src: GUESS (confidence: medium) (sets vptr, tears down two members at +0x30/+0x28, then tail-calls base sub_1401f3900; destructor pat)
// sub_1402402e0: BGSActionData ctor - set vptr, construct two subobjects at +0x30/+0x28, tail-call base dtor sub_1401f3900.
void BGSActionData::Destruct_1402402e0() {
    SKD_FN(1402402e0);
    (*(void**)this) = BGSActionData_vftable;
    BSFixedString_Release(&this->targetAnimEvent);  // +0x30
    BSFixedString_Release(&this->animEvent);        // +0x28
    ActionInput_dtor_f3900(this);
}

// sub_140240510  name: BGSActionData::~BGSActionData  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSActionData() override)
// BGSActionData scalar deleting destructor: vtbl store, member teardown, base dtor, optional free(0x60).
BGSActionData* BGSActionData::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140240510);
    // Reset the vtable to the base class before tearing down members.
    (*(void**)this) = BGSActionData_vftable;
    BSFixedString_Release(&this->targetAnimEvent);
    BSFixedString_Release(&this->animEvent);
    ActionInput_dtor_f3900(this);
    // Bit 0 of the flag requests freeing the object itself (size 0x60).
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140240e50  name: BGSActionData::Clone  // src: COMMONLIB (vtable slot 0x4: virtual BGSActionData* Clone() const)
// BGSActionData clone method
void* BGSActionData::Clone() {
    SKD_FN(140240e50);
    BGSActionDataObj* clone = new BGSActionDataObj();  // src: GUESS (medium)
    BGSActionData* dst = (BGSActionData*)clone;  // src: GUESS (medium)
    ActionInput_SetRef(dst, (uint64_t)this->source);  // src: GUESS (low)
    ActionInput_Set(dst, (uint64_t)this->target);  // src: GUESS (low)
    dst->action = this->action;
    dst->priority = this->priority;
    BSFixedString_assign_b11e0((char**)&dst->animEvent, (char**)&this->animEvent);  // src: GUESS (low)
    dst->result = (uint32_t)this->result;
    uint32_t sequenceIndex = this->sequenceIndex;  // src: GUESS (medium)
    dst->sequence = this->sequence;
    dst->sequenceIndex = sequenceIndex;
    return dst;  // src: GUESS (low)
}

// sub_14055ec90  name: BGSActionData::~BGSActionData  // src: GUESS (confidence: medium) (writes vtable at entry, destroys 0x20-byte element array and sub-objects, then runs base dtor)
// BGSActionData dtor: destroy element array, scrap array, sub-objects; tail-call base dtor.
void BGSActionData::Destruct_14055ec90() {
    SKD_FN(14055ec90);
    DtorGuard g{((char*)this)};  // src: GUESS (medium) scope guard that runs on exit
    char* elems = ((Struct_14055ec90_this*)this)->clips;  // src: GUESS (medium) element array at +0x68
    unsigned* elemCount = &((Struct_14055ec90_this*)this)->clipCount;  // src: GUESS (medium) count at +0x78
    if (elems) {
        if (*elemCount) {
            unsigned remaining = *elemCount;  // src: GUESS (low)
            do {
                // destroy each 0x20-byte element
                AnimationSystemUtils_UtilsClipData_dtor(elems);
                elems += 0x20;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(((Struct_14055ec90_this*)this)->clipArray);
        *elemCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(elemCount);
    *(void**)this = BGSActionData_vftable;
    BSFixedString_Release(&this->targetAnimEvent);
    BSFixedString_Release(&this->animEvent);
}

// sub_14078db90  name: TESActionData::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// BGSActionData default-style constructor (sub_14078db90)
void* BGSActionData::Ctor() {
    SKD_FN(14078db90);
    __assume(this != nullptr);
    return new ((void*)this) BGSActionData_14078db90();
}

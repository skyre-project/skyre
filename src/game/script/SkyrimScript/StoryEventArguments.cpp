// StoryEventArguments: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StoryEventArguments.h
#include "types/TESForm.h"
#include "types/StoryEventArguments.h"
#include <stdint.h>
#include <windows.h>
#include "types/StoryEventPayload.h"
#include "types/BGSStoryEventManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409d2ac0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d2ac0_this {
    unsigned char _pad_0[0xD];
    unsigned char unk0D[0x1];           // 0D  src: SHAPE (embedded object: address only)
    unsigned char unk0E[0x1];           // 0E  src: SHAPE (embedded object: address only)
    unsigned char unk0F[0x1];           // 0F  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409d2ac0_this) == 0x10, "Struct_1409d2ac0_this layout");
}

namespace {
// Struct_1409d2df0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d2df0_this {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_1409d2df0_this) == 0x20, "Struct_1409d2df0_this layout");
}

namespace {
// Struct_1409d2fd0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d2fd0_this {
    unsigned char _pad_0[0x11];
    unsigned char unk11[0x1];           // 11  src: SHAPE (embedded object: address only)
    unsigned char unk12[0x1];           // 12  src: SHAPE (embedded object: address only)
    unsigned char unk13[0x5];           // 13  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409d2fd0_this) == 0x18, "Struct_1409d2fd0_this layout");
}

namespace {
// Struct_1409d3160_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d3160_this {
    unsigned char _pad_0[0x19];
    unsigned char unk19[0x7];  // 19  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409d3160_this) == 0x20, "Struct_1409d3160_this layout");
}

namespace {
// Struct_1409d3340_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d3340_this {
    unsigned char _pad_0[0x15];
    unsigned char unk15[0x1];           // 15  src: SHAPE (embedded object: address only)
    unsigned char unk16[0x2];           // 16  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409d3340_this) == 0x18, "Struct_1409d3340_this layout");
}

namespace {
// Struct_1409d3730_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d3730_this {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x4];  // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409d3730_this) == 0x20, "Struct_1409d3730_this layout");
}

// Opaque_1409d2ac0_outData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d2ac0_outData;

// Opaque_1409d2df0_dstData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d2df0_dstData;

// Opaque_1409d2df0_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d2df0_first;

// Opaque_1409d2df0_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d2df0_second;

// Opaque_1409d3340_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d3340_dst;

// Opaque_1409d34a0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d34a0_dst;

// Opaque_1409d4690_resB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d4690_resB;

// Opaque_1409d4840_resolvedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d4840_resolvedA;

// Opaque_1409d4840_resolvedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d4840_resolvedB;
typedef unsigned long long u64;
struct Arr {
    void* unk0;
    unsigned long long* data;
};
struct Variant {
    unsigned long long type;
    unsigned long long val;
};
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned long long ActorValueList_GetActorValueEditorName(char* a);  // 1404430e0
struct BSScript__IVirtualMachine;
struct BSScript__Internal__VirtualMachine;
extern "C" unsigned int BGSStoryEvent_QValue(char* a, char* b);  // 140532a30
extern "C" void SkyrimScript_ReturnNone(void* arg1, void* arg2, void* arg3, unsigned long long* dst);  // 1409d5420
extern "C" bool BSTArray_T_SetSize(Arr* arr, unsigned newSize);  // 1409d5630
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
extern "C" long long BSScript_Variable_FromString(unsigned int* self, void* const* src);  // 1414906d0
extern "C" void BSScript_Variable_Cleanup(Variant* variant) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *p = old;
    }
};

struct TempStr {
    char* p;
    __forceinline TempStr(const char* s) {
        BSFixedString_ctor_b0f90(&p, s);
    }
    __forceinline ~TempStr() {
        BSFixedString_Release((clib::BSFixedString*)&p);
    }
};

struct TempVar : Variant {
    __forceinline TempVar(void* const* s) {
        unsigned long long t = 0;
        *(unsigned int*)&t = 2;
        this->type = t;
        this->val = 0;
        BSScript_Variable_FromString((unsigned int*)this, s);
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(this);
    }
};
}
extern "C" char* BGSStoryEvent_QLocation(char* a, char* b);  // 140532a20
extern "C" char* BGSStoryEvent_QKeyword(char* a, char* b);  // 140532a40
extern "C" uint64_t* BSScript_LoadVariant(uint64_t* a1, uint64_t a2, void* a3);  // 1409d1c20
extern "C" unsigned long long* SkyrimScript_PackLocation(unsigned long long* result, long long key, BSScript__IVirtualMachine* context);  // 1409d1ed0
extern "C" void SkyrimScript_ConvertHandleToVariant(unsigned* handle, char* owner, BSScript__Internal__VirtualMachine* source, unsigned long long* dst) throw(...);  // 1409d54a0
namespace {
struct TagScope_1409d2df0 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_1409d2df0(unsigned tag /* src: GUESS (low) */) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1409d2df0() {
        *p = old;
    }
};

struct TempVar1 : Variant {
    __forceinline TempVar1(uint64_t value /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */) {
        BSScript_LoadVariant(&this->type, value, ctx);  // src: GUESS (low)
    }
    __forceinline ~TempVar1() {
        BSScript_Variable_Cleanup(this);
    }
};

struct TempVar2 : Variant {
    __forceinline TempVar2(long long value /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */) {
        SkyrimScript_PackLocation(&this->type, value, (BSScript__IVirtualMachine*)ctx);  // src: GUESS (low)
    }
    __forceinline ~TempVar2() {
        BSScript_Variable_Cleanup(this);
    }
};

struct TempVarInt : Variant {
    __forceinline TempVarInt(unsigned int v /* src: GUESS (low) */) {
        unsigned long long t = 0;  // src: GUESS (low)
        *(unsigned int*)&t = 3;
        this->type = t;
        this->val = v;
    }
    __forceinline ~TempVarInt() {
        BSScript_Variable_Cleanup(this);
    }
};
}
namespace {
struct Arr_1409d2fd0;
struct Variant_1409d2fd0;
}
extern "C" char* BGSStoryEvent_QForm(char* a, char* b);  // 140532a10
extern "C" long long* SkyrimScript_PackForm(long long* ret, TESForm* binding, void** vm);  // 1409d2180
namespace {
struct Arr_1409d2fd0 {
    void* pad0;
    unsigned long long* data;
};

struct Variant_1409d2fd0 {
    unsigned long long d[2];

    // Constructors wrap SkyrimScript_ResolveHandleToValue / ResolveVariableBinding.
    __forceinline Variant_1409d2fd0(char* a, void* b) {
        SkyrimScript_PackLocation(d, (long long)a, (BSScript__IVirtualMachine*)b);
    }
    __forceinline Variant_1409d2fd0(char* a, long long b, int) {
        SkyrimScript_PackForm((long long*)d, (TESForm*)a, (void**)b);
    }
    // Destructor clears the Variant_1409d2fd0 (BSScript::Variant_1409d2fd0::Clear).
    __forceinline ~Variant_1409d2fd0() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};

struct TagScope_1409d2fd0 {
    unsigned old;
    __forceinline TagScope_1409d2fd0(unsigned v) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1409d2fd0() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct Arr_1409d3160;
struct Variant_1409d3160;
}
namespace {
struct Arr_1409d3160 {
    void* pad0;
    unsigned long long* data;
};

struct Variant_1409d3160 {
    unsigned long long d[2];

    __forceinline Variant_1409d3160(char* a, void* b) {
        SkyrimScript_PackLocation(d, (long long)a, (BSScript__IVirtualMachine*)b);
    }
    __forceinline Variant_1409d3160(char* a, long long b, int) {
        SkyrimScript_PackForm((long long*)d, (TESForm*)a, (void**)b);
    }
    __forceinline Variant_1409d3160(unsigned int v) {
        unsigned long long hdr = 0;
        *(unsigned int*)&hdr = 3;
        d[0] = hdr;
        d[1] = v;
    }
    __forceinline ~Variant_1409d3160() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};

struct TagScope_1409d3160 {
    unsigned old;
    __forceinline TagScope_1409d3160(unsigned v) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1409d3160() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct Arr_1409d3340;
struct Variant_1409d3340;
}
namespace {
struct Arr_1409d3340 {
    void* pad0;
    unsigned long long* data;
};

struct Variant_1409d3340 {
    unsigned long long d[2];

    __forceinline Variant_1409d3340(char* a, void* b) {
        SkyrimScript_PackLocation(d, (long long)a, (BSScript__IVirtualMachine*)b);
    }
    __forceinline ~Variant_1409d3340() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};

struct TagScope_1409d3340 {
    unsigned old;
    __forceinline TagScope_1409d3340(unsigned v) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1409d3340() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct Arr_1409d34a0;
struct Variant_1409d34a0;
}
namespace {
struct Arr_1409d34a0 {
    void* pad0;
    unsigned long long* data;
};

struct Variant_1409d34a0 {
    unsigned long long d[2];

    __forceinline Variant_1409d34a0(char* a, void* b) {
        SkyrimScript_PackLocation(d, (long long)a, (BSScript__IVirtualMachine*)b);  // SkyrimScript_ResolveHandleToValue
    }
    __forceinline ~Variant_1409d34a0() {
        BSScript_Variable_Cleanup((Variant*)this);  // BSScript::Variant_1409d34a0::Clear
    }
};

struct TagScope_1409d34a0 {
    unsigned old;
    __forceinline TagScope_1409d34a0(unsigned v) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1409d34a0() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct Arr_1409d3600 {
    void* pad0;
    unsigned long long* data;
};
}
namespace {
struct TagScope_1409d3600 {
    unsigned old;
    __forceinline TagScope_1409d3600(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d3600() { core1_tlsAllocTag = old; }
};
}
namespace {
struct Arr_1409d3730 {
    void* pad0;
    unsigned long long* data;
};
struct Variant_1409d3730;
}
namespace {
struct TagScope_1409d3730 {
    unsigned old;
    __forceinline TagScope_1409d3730(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d3730() { core1_tlsAllocTag = old; }
};

struct Variant_1409d3730 {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant_1409d3730(char* form, long long vm) {
        SkyrimScript_PackForm((long long*)this, (TESForm*)form, (void**)vm);
    }
    __forceinline Variant_1409d3730(unsigned int u) {
        unsigned long long t = 0;
        *(unsigned int*)&t = 3;
        type = t;
        val = u;
    }
    __forceinline ~Variant_1409d3730() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};
}
namespace {
struct Arr_1409d38f0 {
    void* pad0;
    unsigned long long* data;
};
struct Variant_1409d38f0;
}
namespace {
struct TagScope_1409d38f0 {
    unsigned old;
    __forceinline TagScope_1409d38f0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d38f0() { core1_tlsAllocTag = old; }
};

struct Variant_1409d38f0 {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant_1409d38f0(char* form, long long vm) {
        SkyrimScript_PackForm((long long*)this, (TESForm*)form, (void**)vm);
    }
    __forceinline Variant_1409d38f0(unsigned int u) {
        unsigned long long t = 0;
        *(unsigned int*)&t = 3;
        type = t;
        val = u;
    }
    __forceinline ~Variant_1409d38f0() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};
}
namespace {
struct Arr_1409d3a80 {
    void* pad0;
    unsigned long long* data;
};
struct Variant_1409d3a80;
}
// BSScript::Variant_1409d3a80::operator=
namespace {
struct TagScope_1409d3a80 {
    unsigned old;
    __forceinline TagScope_1409d3a80(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d3a80() { core1_tlsAllocTag = old; }
};

struct Variant_1409d3a80 {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant_1409d3a80(char* obj, void* vm) {
        SkyrimScript_PackLocation(&type, (long long)obj, (BSScript__IVirtualMachine*)vm);
    }
    __forceinline ~Variant_1409d3a80() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};
}
namespace {
struct Arr_1409d3be0 {
    void* pad0;
    unsigned long long* data;
};
struct Variant_1409d3be0 {
    unsigned long long type;
    unsigned long long val;
};
}
namespace {
struct TagScope_1409d3be0 {
    unsigned old;
    __forceinline TagScope_1409d3be0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d3be0() { core1_tlsAllocTag = old; }
};
struct VarGuard {
    Variant_1409d3be0 v;
    __forceinline VarGuard(long long a2, void* a3) {
        SkyrimScript_PackLocation(&v.type, a2, (BSScript__IVirtualMachine*)a3);
    }
    __forceinline VarGuard(long long a2, long long a3, int) {
        SkyrimScript_PackForm((long long*)&v.type, (TESForm*)a2, (void**)a3);
    }
    __forceinline ~VarGuard() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
namespace {
struct Arr_1409d3d70 {
    void* pad0;
    unsigned long long* data;
};
struct Variant_1409d3d70 {
    unsigned long long type;
    unsigned long long val;
};
}
namespace {
struct TagScope_1409d3d70 {
    unsigned old;
    __forceinline TagScope_1409d3d70(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d3d70() { core1_tlsAllocTag = old; }
};
struct VarGuard_1409d3d70 {
    Variant_1409d3d70 v;
    __forceinline VarGuard_1409d3d70(long long a2, void* a3) {
        SkyrimScript_PackLocation(&v.type, a2, (BSScript__IVirtualMachine*)a3);
    }
    __forceinline VarGuard_1409d3d70(long long a2, long long a3, int) {
        SkyrimScript_PackForm((long long*)&v.type, (TESForm*)a2, (void**)a3);
    }
    __forceinline VarGuard_1409d3d70(unsigned int iv) {
        volatile unsigned long long t = 0;
        *(volatile unsigned int*)&t = 3;
        v.type = t;
        v.val = iv;
    }
    __forceinline ~VarGuard_1409d3d70() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
namespace {
struct Arr_1409d4270 {
    void* pad0;
    unsigned long long* data;
};
struct Variant_1409d4270 {
    unsigned long long type;
    unsigned long long val;
};
}
namespace {
struct TagScope_1409d4270 {
    unsigned old;
    __forceinline TagScope_1409d4270(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d4270() { core1_tlsAllocTag = old; }
};
struct VarGuard_1409d4270 {
    Variant_1409d4270 v;
    __forceinline VarGuard_1409d4270(unsigned int iv) {
        volatile unsigned long long t = 0;
        *(volatile unsigned int*)&t = 3;
        v.type = t;
        v.val = iv;
    }
    __forceinline ~VarGuard_1409d4270() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}
namespace {
struct Arr_1409d4400 {
    void* pad0;
    unsigned long long* data;
};
}
namespace {
struct TagScope_1409d4400 {
    unsigned old;
    __forceinline TagScope_1409d4400(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d4400() { core1_tlsAllocTag = old; }
};
}
namespace {
struct Arr_1409d4530 {
    void* pad0;
    unsigned long long* data;
};

struct Variant_1409d4530;
}
namespace {
struct TagScope_1409d4530 {
    unsigned old;
    __forceinline TagScope_1409d4530(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d4530() { core1_tlsAllocTag = old; }
};

struct Variant_1409d4530 {
    unsigned long long d[2];
    __forceinline Variant_1409d4530(long long a2, long long a3) {
        SkyrimScript_PackForm((long long*)d, (TESForm*)a2, (void**)a3);
    }
    __forceinline ~Variant_1409d4530() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};
}
namespace {
struct Arr_1409d4690 {
    void* pad0;
    unsigned long long* data;
};

struct Variant_1409d4690;
}
namespace {
struct TagScope_1409d4690 {
    unsigned old;
    __forceinline TagScope_1409d4690(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d4690() { core1_tlsAllocTag = old; }
};

struct Variant_1409d4690 {
    unsigned long long d[2];
    __forceinline Variant_1409d4690(long long a2, long long a3) {
        SkyrimScript_PackForm((long long*)d, (TESForm*)a2, (void**)a3);
    }
    __forceinline Variant_1409d4690(long long a2, void* a3) {
        SkyrimScript_PackLocation(d, a2, (BSScript__IVirtualMachine*)a3);
    }
    __forceinline Variant_1409d4690(unsigned int val) {
        volatile unsigned long long tag = 0;
        *(volatile unsigned int*)&tag = 3;
        d[0] = tag;
        d[1] = val;
    }
    __forceinline ~Variant_1409d4690() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};
}
namespace {
struct Arr_1409d4840 {
    void* pad0;
    unsigned long long* data;
};

struct Variant_1409d4840;
}
namespace {
struct TagScope_1409d4840 {
    unsigned old;
    __forceinline TagScope_1409d4840(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d4840() { core1_tlsAllocTag = old; }
};

struct Variant_1409d4840 {
    unsigned long long d[2];
    __forceinline Variant_1409d4840(long long resolved /* src: GUESS (low) */, void* owner /* src: GUESS (low) */) {
        SkyrimScript_PackLocation(d, resolved, (BSScript__IVirtualMachine*)owner);
    }
    __forceinline ~Variant_1409d4840() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};
}
namespace {
struct Arr_1409d4b60 {
    void* pad0;
    unsigned long long* data;
};

struct Variant_1409d4b60;
}
namespace {
struct TagScope_1409d4b60 {
    unsigned old;
    __forceinline TagScope_1409d4b60(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1409d4b60() { core1_tlsAllocTag = old; }
};

struct Variant_1409d4b60 {
    unsigned long long d[2];
    __forceinline Variant_1409d4b60(unsigned int val) {
        volatile unsigned long long tag = 0;
        *(volatile unsigned int*)&tag = 3;
        d[0] = tag;
        d[1] = val;
    }
    __forceinline ~Variant_1409d4b60() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};
}
namespace {
struct Variant_1409d4cc0;
struct Arr_1409d4cc0;
}
namespace {

struct TagScope_1409d4cc0 {
    unsigned int oldTag;
    __forceinline TagScope_1409d4cc0(unsigned int tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1409d4cc0() {
        core1_tlsAllocTag = oldTag;
    }
};

struct Variant_1409d4cc0 {
    unsigned long long typeAndFlags;
    unsigned long long value;

    __forceinline Variant_1409d4cc0(unsigned int v) {
        unsigned long long hdr = 0;
        *(unsigned int*)&hdr = 3;
        typeAndFlags = hdr;
        value = v;
    }

    __forceinline ~Variant_1409d4cc0() {
        BSScript_Variable_Cleanup((Variant*)this);
    }

    __forceinline void operator=(const Variant_1409d4cc0& rhs) {
        BSScript_Variable_Assign((unsigned long long*)this, (unsigned long long*)&rhs);
    }
};

struct Arr_1409d4cc0 {
    void* unk0;
    Variant_1409d4cc0* data;
};

struct SourceDesc {
    char pad0[8];
    unsigned int id;
    unsigned char types[8];
    char pad14[4];
    char* strTable;
    void* unk20;
    unsigned int count;
};

}
extern "C" void BSScript_IFunctionArguments_dtor(void** a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1409d26f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of StoryEventArguments at the same offsets
struct Struct_1409d26f0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int firstArgMemberId;                 // 08
    unsigned int secondArgMemberId;                 // 0C
    unsigned int thirdArgMemberId;                 // 10
    unsigned int fourthArgMemberId;                 // 14
    unsigned char _pad_18[0x8];
    void* eventInfo;                        // 20  src: GUESS (low)
    void* virtualMachine;                        // 28  src: GUESS (medium)
    unsigned int argumentCount;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409d26f0_self) == 0x38, "Struct_1409d26f0_self layout");
}
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char DAT_14198d940[];

// sub_1409d2ac0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::ActorValueStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409d2ac0: populates a Scaleform/Papyrus argument array with a resolved string name and up to 5 boolean elements.
bool StoryEventArguments::BuildArgumentArray(void* out__p) {
    SKD_FN(1409d2ac0);
    Arr* out /* src: GUESS (medium) */ = (Arr*)out__p;
    TagScope tag(0x14);
    BSTArray_T_SetSize(out, this->unk28);
    Opaque_1409d2ac0_outData* outData = (Opaque_1409d2ac0_outData*)out->data;  // src: GUESS (medium)
    unsigned int nameId = BGSStoryEvent_QValue((char*)this->unk18, (char*)(uintptr_t)this->firstArgMemberId);  // src: GUESS (low)
    {
        // Wrap the resolved name as a Variant string and append it as element 0.
        TempStr s("<invalid>");
        if (nameId < 0xA4) {
            // Only resolve names inside the known table range
            const char* nameStr = (const char*)ActorValueList_GetActorValueEditorName((char*)(uintptr_t)nameId);  // src: GUESS (medium)
            if (nameStr) {
                BSFixedString_write((u64*)&s.p, nameStr);
            }
        }
        {
            TempVar var((void* const*)&s.p);
            BSScript_Variable_Assign((unsigned long long*)outData, &var.type);
        }
    }
    if (this->unk28 > 1) {
        SkyrimScript_ReturnNone(&this->secondArgMemberId, this->unk18, this->unk20, out->data + 2);
    }
    if (this->unk28 > 2) {
        SkyrimScript_ReturnNone(((Struct_1409d2ac0_this*)this)->unk0D, this->unk18, this->unk20, out->data + 4);
    }
    if (this->unk28 > 3) {
        SkyrimScript_ReturnNone(((Struct_1409d2ac0_this*)this)->unk0E, this->unk18, this->unk20, out->data + 6);
    }
    if (this->unk28 > 4) {
        SkyrimScript_ReturnNone(((Struct_1409d2ac0_this*)this)->unk0F, this->unk18, this->unk20, out->data + 8);
    }
    if (this->unk28 > 5) {
        SkyrimScript_ReturnNone(&this->thirdArgMemberId, this->unk18, this->unk20, out->data + 10);
    }
    return true;
}

// sub_1409d2df0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::KeywordStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409d2df0: populates an argument array with 6 typed elements from args into out->data.
bool StoryEventArguments::sub_1409d2df0(void* out__p) {
    SKD_FN(1409d2df0);
    Arr* out /* src: GUESS (medium) */ = (Arr*)out__p;
    TagScope_1409d2df0 tag(0x14);  // src: GUESS (low)
    BSTArray_T_SetSize(out, this->argumentCount);
    Opaque_1409d2df0_dstData* dstData = (Opaque_1409d2df0_dstData*)out->data;
    void* ctx = *(void**)&this->unk28;  // src: GUESS (low)
    Opaque_1409d2df0_first* first = (Opaque_1409d2df0_first*)BGSStoryEvent_QKeyword((char*)this->unk20, (char*)(uintptr_t)this->firstArgMemberId);  // src: GUESS (low)
    {
        TempVar1 var((uint64_t)first, ctx);  // src: GUESS (low)
        BSScript_Variable_Assign((unsigned long long*)dstData, &var.type);
    }
    if (this->argumentCount > 1) {
        unsigned long long* data1 = out->data;
        void* ctx1 = *(void**)&this->unk28;  // src: GUESS (low)
        Opaque_1409d2df0_second* second = (Opaque_1409d2df0_second*)BGSStoryEvent_QLocation((char*)this->unk20, (char*)(uintptr_t)this->secondArgMemberId);  // src: GUESS (low)
        TempVar2 var((long long)second, ctx1);  // src: GUESS (low)
        BSScript_Variable_Assign(data1 + 2, &var.type);
    }
    if (this->argumentCount > 2) {
        SkyrimScript_ConvertHandleToVariant(&this->thirdArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, out->data + 4);
    }
    if (this->argumentCount > 3) {
        SkyrimScript_ConvertHandleToVariant(&this->fourthArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, out->data + 6);
    }
    if (this->argumentCount > 4) {
        unsigned long long* data2 = out->data;
        unsigned int int0 = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)*(unsigned int*)&this->unk18);  // src: GUESS (low)
        TempVarInt var(int0);  // src: GUESS (low)
        BSScript_Variable_Assign(data2 + 8, &var.type);
    }
    if (this->argumentCount > 5) {
        unsigned long long* data3 = out->data;
        unsigned int int1 = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)((Struct_1409d2df0_this*)this)->unk1C);  // src: GUESS (low)
        TempVarInt var(int1);  // src: GUESS (low)
        BSScript_Variable_Assign(data3 + 10, &var.type);
    }
    return true;
}

// sub_1409d2fd0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs up to 6 script arguments into a Variant array (pattern 1).
bool StoryEventArguments::sub_1409d2fd0(void* out__p) {
    SKD_FN(1409d2fd0);
    Arr_1409d2fd0* out /* src: GUESS (medium) */ = (Arr_1409d2fd0*)out__p;
    TagScope_1409d2fd0 tag(0x14);  // src: GUESS (low)
    // BSTArray<T>::SetSize(out, count at this+0x28)
    BSTArray_T_SetSize((Arr*)out, this->unk28);
    {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        void* ctx = this->unk20;  // src: GUESS (low)
        char* p = BGSStoryEvent_QLocation((char*)this->unk18, (char*)(uintptr_t)this->firstArgMemberId);  // src: GUESS (low)
        Variant_1409d2fd0 tmp(p, ctx);  // src: GUESS (low)
        // Variant_1409d2fd0::operator= into dst slot 0
        BSScript_Variable_Assign(dst, tmp.d);
    }
    if (this->unk28 > 1) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        long long ctx = (long long)this->unk20;  // src: GUESS (low)
        char* p = BGSStoryEvent_QForm((char*)this->unk18, (char*)(uintptr_t)this->secondArgMemberId);  // src: GUESS (low)
        Variant_1409d2fd0 tmp(p, ctx, 0);  // src: GUESS (low)
        // Variant_1409d2fd0::operator= into dst slot 1
        BSScript_Variable_Assign(dst + 2, tmp.d);
    }
    if (this->unk28 > 2) {
        // SkyrimScript_GetStaticVariantCopy for slot 2
        SkyrimScript_ReturnNone(&this->thirdArgMemberId, this->unk18, this->unk20, out->data + 4);
    }
    if (this->unk28 > 3) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk11, this->unk18, this->unk20, out->data + 6);
    }
    if (this->unk28 > 4) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk12, this->unk18, this->unk20, out->data + 8);
    }
    if (this->unk28 > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk13, this->unk18, this->unk20, out->data + 10);
    }
    return true;
}

// sub_1409d3160  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs up to 6 script arguments into a Variant array (pattern 2).
bool StoryEventArguments::sub_1409d3160(void* arr__p) {
    SKD_FN(1409d3160);
    Arr_1409d3160* arr /* src: GUESS (medium) */ = (Arr_1409d3160*)arr__p;
    TagScope_1409d3160 tag(0x14);
    BSTArray_T_SetSize((Arr*)arr, this->argumentCount);
    {
        unsigned long long* dst = arr->data;  // src: GUESS (medium)
        void* ctx = *(void**)&this->unk28;  // src: GUESS (medium)
        char* p = BGSStoryEvent_QLocation((char*)this->unk20, (char*)(uintptr_t)this->firstArgMemberId);  // src: GUESS (low)
        Variant_1409d3160 tmp(p, ctx);  // src: GUESS (low)
        BSScript_Variable_Assign(dst, tmp.d);
    }
    if (this->argumentCount > 1) {
        unsigned long long* dst = arr->data;  // src: GUESS (medium)
        long long ctx = *(long long*)&this->unk28;  // src: GUESS (medium)
        char* p = BGSStoryEvent_QForm((char*)this->unk20, (char*)(uintptr_t)this->secondArgMemberId);  // src: GUESS (low)
        Variant_1409d3160 tmp(p, ctx, 0);  // src: GUESS (low)
        BSScript_Variable_Assign(dst + 2, tmp.d);
    }
    if (this->argumentCount > 2) {
        unsigned long long* dst = arr->data;  // src: GUESS (medium)
        unsigned int v = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)this->thirdArgMemberId);  // src: GUESS (low)
        Variant_1409d3160 tmp(v);
        BSScript_Variable_Assign(dst + 4, tmp.d);
    }
    if (this->argumentCount > 3) {
        unsigned long long* dst = arr->data;  // src: GUESS (medium)
        unsigned int v = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)this->fourthArgMemberId);  // src: GUESS (low)
        Variant_1409d3160 tmp(v);
        BSScript_Variable_Assign(dst + 6, tmp.d);
    }
    if (this->argumentCount > 4) {
        SkyrimScript_ReturnNone(&this->unk18, this->unk20, *(void**)&this->unk28, arr->data + 8);
    }
    if (this->argumentCount > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d3160_this*)this)->unk19, this->unk20, *(void**)&this->unk28, arr->data + 10);
    }
    return true;
}

// sub_1409d3340  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs up to 6 script arguments into a Variant array (pattern 3).
bool StoryEventArguments::PackScriptArguments(void* out__p) {
    SKD_FN(1409d3340);
    Arr_1409d3340* out /* src: GUESS (medium) */ = (Arr_1409d3340*)out__p;
    TagScope_1409d3340 tag(0x14);
    BSTArray_T_SetSize((Arr*)out, this->unk28);
    {
        Opaque_1409d3340_dst* dst = (Opaque_1409d3340_dst*)out->data;  // src: GUESS (medium)
        void* ctx = this->unk20;  // src: GUESS (low)
        char* str = BGSStoryEvent_QLocation((char*)this->unk18, (char*)(uintptr_t)this->firstArgMemberId);  // src: GUESS (low)
        Variant_1409d3340 tmp(str, ctx);
        BSScript_Variable_Assign((unsigned long long*)dst, tmp.d);
    }
    // argument count at +0x28 gates each extra argument slot
    if (this->unk28 > 1) {
        SkyrimScript_ConvertHandleToVariant(&this->secondArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, out->data + 2);
    }
    if (this->unk28 > 2) {
        SkyrimScript_ConvertHandleToVariant(&this->thirdArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, out->data + 4);
    }
    if (this->unk28 > 3) {
        SkyrimScript_ReturnNone(&this->fourthArgMemberId, this->unk18, this->unk20, out->data + 6);
    }
    if (this->unk28 > 4) {
        SkyrimScript_ReturnNone(((Struct_1409d3340_this*)this)->unk15, this->unk18, this->unk20, out->data + 8);
    }
    if (this->unk28 > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d3340_this*)this)->unk16, this->unk18, this->unk20, out->data + 10);
    }
    return true;
}

// sub_1409d34a0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs up to 6 script arguments into a Variant array (pattern 4).
bool StoryEventArguments::sub_1409d34a0(void* out__p) {
    SKD_FN(1409d34a0);
    Arr_1409d34a0* out /* src: GUESS (medium) */ = (Arr_1409d34a0*)out__p;
    TagScope_1409d34a0 tag(0x14);
    BSTArray_T_SetSize((Arr*)out, this->unk28);  // BSTArray<T>::SetSize(arg count)
    {
        Opaque_1409d34a0_dst* dst = (Opaque_1409d34a0_dst*)out->data;  // src: GUESS (medium) destination slot array
        void* ctx = this->unk20;  // src: GUESS (medium) context for the Variant_1409d34a0
        char* packed = BGSStoryEvent_QLocation((char*)this->unk18, (char*)(uintptr_t)this->firstArgMemberId);  // src: GUESS (low) packed value
        Variant_1409d34a0 tmp(packed, ctx);  // src: GUESS (medium) temporary Variant_1409d34a0
        BSScript_Variable_Assign((unsigned long long*)dst, tmp.d);  // BSScript::Variant_1409d34a0::operator=
    }
    if (this->unk28 > 1) {
        SkyrimScript_ConvertHandleToVariant(&this->secondArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, out->data + 2);  // SkyrimScript_ConvertHandleToVariant
    }
    if (this->unk28 > 2) {
        SkyrimScript_ReturnNone(&this->thirdArgMemberId, this->unk18, this->unk20, out->data + 4);  // SkyrimScript_GetStaticVariantCopy
    }
    if (this->unk28 > 3) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk11, this->unk18, this->unk20, out->data + 6);  // SkyrimScript_GetStaticVariantCopy
    }
    if (this->unk28 > 4) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk12, this->unk18, this->unk20, out->data + 8);  // SkyrimScript_GetStaticVariantCopy
    }
    if (this->unk28 > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk13, this->unk18, this->unk20, out->data + 10);  // SkyrimScript_GetStaticVariantCopy
    }
    return true;
}

// sub_1409d3600  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs 6 native call arguments (2 floats, 4 bools) into a BSScrapArray<Variable>.
bool StoryEventArguments::sub_1409d3600(void* dst__p) {
    SKD_FN(1409d3600);
    Arr_1409d3600* dst /* src: GUESS (medium) */ = (Arr_1409d3600*)dst__p;
    // args layout: +0x8/+0xC float slots, +0x10..+0x13 bool slots, +0x18/+0x20 bases, +0x28 count
    TagScope_1409d3600 scope(0x14);  // src: GUESS (medium) -- RAII tag set while packing args
    BSTArray_T_SetSize((Arr*)dst, this->unk28);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, dst->data);
    if (this->unk28 > 1) {
        SkyrimScript_ConvertHandleToVariant(&this->secondArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, dst->data + 2);
    }
    if (this->unk28 > 2) {
        SkyrimScript_ReturnNone(&this->thirdArgMemberId, this->unk18, this->unk20, dst->data + 4);
    }
    if (this->unk28 > 3) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk11, this->unk18, this->unk20, dst->data + 6);
    }
    if (this->unk28 > 4) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk12, this->unk18, this->unk20, dst->data + 8);
    }
    if (this->unk28 > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk13, this->unk18, this->unk20, dst->data + 10);
    }
    return true;
}

// sub_1409d3730  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs 6 native call arguments (2 floats, 1 object, 2 uints, 1 bool) into a BSScrapArray<Variable>.
bool StoryEventArguments::sub_1409d3730(void* out__p) {
    SKD_FN(1409d3730);
    Arr_1409d3730* out /* src: GUESS (medium) */ = (Arr_1409d3730*)out__p;
    TagScope_1409d3730 scope(0x14);  // src: GUESS (medium)
    BSTArray_T_SetSize((Arr*)out, this->argumentCount);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, out->data);
    if (this->argumentCount > 1) {
        SkyrimScript_ConvertHandleToVariant(&this->secondArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, out->data + 2);
    }
    if (this->argumentCount > 2) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        long long vm = *(long long*)&this->unk28;  // src: GUESS (medium)
        TESForm* f = (TESForm*)BGSStoryEvent_QForm((char*)this->unk20, (char*)(uintptr_t)this->thirdArgMemberId);  // src: GUESS (medium) [retyped f -> TESForm: GUESS (confidence: medium), read off the code]
        Variant_1409d3730 v((char*)f, vm);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 4, (unsigned long long*)&v);
    }
    if (this->argumentCount > 3) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        unsigned int u = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)this->fourthArgMemberId);  // src: GUESS (medium)
        Variant_1409d3730 v(u);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 6, (unsigned long long*)&v);
    }
    if (this->argumentCount > 4) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        unsigned int u = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)*(unsigned*)&this->unk18);  // src: GUESS (medium)
        Variant_1409d3730 v(u);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 8, (unsigned long long*)&v);
    }
    if (this->argumentCount > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d3730_this*)this)->unk1C, this->unk20, *(void**)&this->unk28, out->data + 10);
    }
    return true;
}

// sub_1409d38f0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs 6 native call arguments (2 floats, 1 object, 1 uint, 2 bools) into a BSScrapArray<Variable>.
bool StoryEventArguments::sub_1409d38f0(void* out__p) {
    SKD_FN(1409d38f0);
    Arr_1409d38f0* out /* src: GUESS (medium) */ = (Arr_1409d38f0*)out__p;
    TagScope_1409d38f0 scope(0x14);
    BSTArray_T_SetSize((Arr*)out, this->argumentCount);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, out->data);
    if (this->argumentCount > 1) {
        SkyrimScript_ConvertHandleToVariant(&this->secondArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, out->data + 2);
    }
    if (this->argumentCount > 2) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        long long vm = *(long long*)&this->unk28;  // src: GUESS (medium)
        TESForm* form = (TESForm*)BGSStoryEvent_QForm((char*)this->unk20, (char*)(uintptr_t)this->thirdArgMemberId);  // src: GUESS (medium) [retyped form -> TESForm: GUESS (confidence: medium), read off the code]
        Variant_1409d38f0 tmpVariant((char*)form, vm);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 4, (unsigned long long*)&tmpVariant);
    }
    if (this->argumentCount > 3) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        unsigned int uarg = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)this->fourthArgMemberId);  // src: GUESS (medium)
        Variant_1409d38f0 tmpVariant(uarg);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 6, (unsigned long long*)&tmpVariant);
    }
    if (this->argumentCount > 4) {
        SkyrimScript_ReturnNone(&this->unk18, this->unk20, *(void**)&this->unk28, out->data + 8);
    }
    if (this->argumentCount > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d3160_this*)this)->unk19, this->unk20, *(void**)&this->unk28, out->data + 10);
    }
    return true;
}

// sub_1409d3a80  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs 6 native call arguments (2 floats, 1 object via sub_140532a20, 3 bools) into a BSScrapArray<Variable>.
bool StoryEventArguments::sub_1409d3a80(void* outArgs__p) {
    SKD_FN(1409d3a80);
    Arr_1409d3a80* outArgs /* src: GUESS (medium) */ = (Arr_1409d3a80*)outArgs__p;
    TagScope_1409d3a80 scope(0x14);  // src: GUESS (low) tag scope for the packing calls
    BSTArray_T_SetSize((Arr*)outArgs, this->unk28);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, outArgs->data);
    if (this->unk28 > 1) {
        SkyrimScript_ConvertHandleToVariant(&this->secondArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, outArgs->data + 2);
    }
    if (this->unk28 > 2) {
        unsigned long long* dst = outArgs->data;  // src: GUESS (medium) destination slot base
        void* vm = this->unk20;  // src: GUESS (medium) VM pointer passed to Variant_1409d3a80
        char* obj = BGSStoryEvent_QLocation((char*)this->unk18, (char*)(uintptr_t)this->thirdArgMemberId);  // src: GUESS (medium) object argument
        Variant_1409d3a80 wrapped(obj, vm);  // src: GUESS (medium) wrapped object argument
        BSScript_Variable_Assign(dst + 4, (unsigned long long*)&wrapped);
    }
    if (this->unk28 > 3) {
        SkyrimScript_ReturnNone(&this->fourthArgMemberId, this->unk18, this->unk20, outArgs->data + 6);
    }
    if (this->unk28 > 4) {
        SkyrimScript_ReturnNone(((Struct_1409d3340_this*)this)->unk15, this->unk18, this->unk20, outArgs->data + 8);
    }
    if (this->unk28 > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d3340_this*)this)->unk16, this->unk18, this->unk20, outArgs->data + 10);
    }
    return true;
}

// sub_1409d3be0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs up to 6 native callback arguments into a BSScript::Variable array.
bool StoryEventArguments::sub_1409d3be0(void* out__p) {
    SKD_FN(1409d3be0);
    Arr_1409d3be0* out /* src: GUESS (medium) */ = (Arr_1409d3be0*)out__p;
    TagScope_1409d3be0 tag(0x14);  // src: GUESS (medium) -- sets the TLS allocation tag for the callees
    BSTArray_T_SetSize((Arr*)out, this->argumentCount);  // BSTArray<T>::SetSize
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, out->data);
    if (this->argumentCount > 1) {
        SkyrimScript_ConvertHandleToVariant(&this->secondArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, out->data + 2);
    }
    if (this->argumentCount > 2) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        void* ctx = *(void**)&this->unk28;  // src: GUESS (low)
        char* r = BGSStoryEvent_QLocation((char*)this->unk20, (char*)(uintptr_t)(this->thirdArgMemberId));  // src: GUESS (low)
        VarGuard tmp((long long)r, ctx);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 4, &tmp.v.type);
    }
    if (this->argumentCount > 3) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        long long ctx = *(long long*)&this->unk28;  // src: GUESS (low)
        char* r = BGSStoryEvent_QForm((char*)this->unk20, (char*)(uintptr_t)(this->fourthArgMemberId));  // src: GUESS (low)
        VarGuard tmp((long long)r, ctx, 0);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 6, &tmp.v.type);
    }
    if (this->argumentCount > 4) {
        SkyrimScript_ReturnNone(&this->unk18, this->unk20, *(void**)&this->unk28, out->data + 8);
    }
    if (this->argumentCount > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d3160_this*)this)->unk19, this->unk20, *(void**)&this->unk28, out->data + 10);
    }
    return true;
}

// sub_1409d3d70  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs up to 6 native callback arguments into a BSScript::Variable array.
bool StoryEventArguments::sub_1409d3d70(void* args__p) {
    SKD_FN(1409d3d70);
    Arr_1409d3d70* args /* src: GUESS (medium) */ = (Arr_1409d3d70*)args__p;
    TagScope_1409d3d70 tag(0x14);  // src: GUESS (low)
    BSTArray_T_SetSize((Arr*)args, this->argumentCount);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, args->data);
    if (this->argumentCount > 1) {
        SkyrimScript_ConvertHandleToVariant(&this->secondArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, args->data + 2);
    }
    if (this->argumentCount > 2) {
        unsigned long long* dst = args->data;  // src: GUESS (medium)
        void* ctx = *(void**)&this->unk28;  // src: GUESS (low)
        char* r = BGSStoryEvent_QLocation((char*)this->unk20, (char*)(uintptr_t)(this->thirdArgMemberId));  // src: GUESS (low)
        VarGuard_1409d3d70 tmp((long long)r, ctx);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 4, &tmp.v.type);
    }
    if (this->argumentCount > 3) {
        unsigned long long* dst = args->data;  // src: GUESS (medium)
        long long ctx = *(long long*)&this->unk28;  // src: GUESS (low)
        char* r = BGSStoryEvent_QForm((char*)this->unk20, (char*)(uintptr_t)(this->fourthArgMemberId));  // src: GUESS (low)
        VarGuard_1409d3d70 tmp((long long)r, ctx, 0);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 6, &tmp.v.type);
    }
    if (this->argumentCount > 4) {
        unsigned long long* dst = args->data;  // src: GUESS (medium)
        unsigned int iv = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)(*(unsigned*)&this->unk18));  // src: GUESS (low)
        VarGuard_1409d3d70 tmp(iv);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 8, &tmp.v.type);
    }
    if (this->argumentCount > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d3730_this*)this)->unk1C, this->unk20, *(void**)&this->unk28, args->data + 10);
    }
    return true;
}

// sub_1409d4270  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs up to 6 native callback arguments into a BSScript::Variable array.
bool StoryEventArguments::sub_1409d4270(void* args__p) {
    SKD_FN(1409d4270);
    Arr_1409d4270* args /* src: GUESS (medium) */ = (Arr_1409d4270*)args__p;
    TagScope_1409d4270 tag(0x14);  // src: GUESS (low)
    // BSTArray<T>::SetSize: size the argument array to the count at +0x30.
    BSTArray_T_SetSize((Arr*)args, this->argumentCount);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, args->data);
    if (this->argumentCount > 1) {
        SkyrimScript_ConvertHandleToVariant(&this->secondArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, args->data + 2);
    }
    if (this->argumentCount > 2) {
        unsigned long long* dst = args->data;  // src: GUESS (medium)
        unsigned int iv = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)(this->thirdArgMemberId));  // src: GUESS (low)
        VarGuard_1409d4270 tmp(iv);  // src: GUESS (low)
        BSScript_Variable_Assign(dst + 4, &tmp.v.type);
    }
    if (this->argumentCount > 3) {
        unsigned long long* dst = args->data;  // src: GUESS (medium)
        unsigned int iv = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)(this->fourthArgMemberId));  // src: GUESS (low)
        VarGuard_1409d4270 tmp(iv);  // src: GUESS (low)
        BSScript_Variable_Assign(dst + 6, &tmp.v.type);
    }
    if (this->argumentCount > 4) {
        SkyrimScript_ReturnNone(&this->unk18, this->unk20, *(void**)&this->unk28, args->data + 8);
    }
    if (this->argumentCount > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d3160_this*)this)->unk19, this->unk20, *(void**)&this->unk28, args->data + 10);
    }
    return true;
}

// sub_1409d4400  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Packs up to 6 native callback arguments into a BSScript::Variable array.
bool StoryEventArguments::sub_1409d4400(void* varArgs__p) {
    SKD_FN(1409d4400);
    Arr_1409d4400* varArgs /* src: GUESS (medium) */ = (Arr_1409d4400*)varArgs__p;
    // Scope the alloc tag to this packing call; restored by the destructor.
    TagScope_1409d4400 tag(0x14);
    BSTArray_T_SetSize((Arr*)varArgs, this->unk28);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, varArgs->data);
    if (this->unk28 > 1) {
        SkyrimScript_ReturnNone(&this->secondArgMemberId, this->unk18, this->unk20, varArgs->data + 2);
    }
    if (this->unk28 > 2) {
        SkyrimScript_ReturnNone(((Struct_1409d2ac0_this*)this)->unk0D, this->unk18, this->unk20, varArgs->data + 4);
    }
    if (this->unk28 > 3) {
        SkyrimScript_ReturnNone(((Struct_1409d2ac0_this*)this)->unk0E, this->unk18, this->unk20, varArgs->data + 6);
    }
    if (this->unk28 > 4) {
        SkyrimScript_ReturnNone(((Struct_1409d2ac0_this*)this)->unk0F, this->unk18, this->unk20, varArgs->data + 8);
    }
    if (this->unk28 > 5) {
        SkyrimScript_ReturnNone(&this->thirdArgMemberId, this->unk18, this->unk20, varArgs->data + 10);
    }
    return true;
}

// sub_1409d4530  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409d4530: packs native call arguments into a Papyrus variable array (1 object + 4 bools)
bool StoryEventArguments::sub_1409d4530(void* outArr__p) {
    SKD_FN(1409d4530);
    Arr_1409d4530* outArr /* src: GUESS (medium) */ = (Arr_1409d4530*)outArr__p;
    TagScope_1409d4530 tag(0x14);  // src: GUESS (low) -- RAII guard that sets the TLS alloc tag for this call
    BSTArray_T_SetSize((Arr*)outArr, this->unk28);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, outArr->data);
    // slot 1: object argument, built through Variant_1409d4530
    if (this->unk28 > 1) {
        unsigned long long* dstSlot = outArr->data;  // src: GUESS (low)
        long long secondArg = (long long)this->unk20;  // src: GUESS (low)
        TESForm* firstArg = (TESForm*)BGSStoryEvent_QForm((char*)this->unk18, (char*)(uintptr_t)this->secondArgMemberId);  // src: GUESS (low)
        Variant_1409d4530 tmp((long long)firstArg, secondArg);  // src: GUESS (low) -- temporary whose dtor clears the variant
        BSScript_Variable_Assign(dstSlot + 2, tmp.d);
    }
    // slots 2-5: one bool each, stored at 2-slot strides
    if (this->unk28 > 2) {
        SkyrimScript_ReturnNone(&this->thirdArgMemberId, this->unk18, this->unk20, outArr->data + 4);
    }
    if (this->unk28 > 3) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk11, this->unk18, this->unk20, outArr->data + 6);
    }
    if (this->unk28 > 4) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk12, this->unk18, this->unk20, outArr->data + 8);
    }
    if (this->unk28 > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk13, this->unk18, this->unk20, outArr->data + 10);
    }
    return true;
}

// sub_1409d4690  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409d4690: packs native call arguments into a Papyrus variable array (2 objects + 1 int + 2 bools)
bool StoryEventArguments::sub_1409d4690(void* outArr__p) {
    SKD_FN(1409d4690);
    Arr_1409d4690* outArr /* src: GUESS (medium) */ = (Arr_1409d4690*)outArr__p;
    TagScope_1409d4690 tag(0x14);  // src: GUESS (low) (RAII save/restore of the TLS alloc tag)
    BSTArray_T_SetSize((Arr*)outArr, this->argumentCount);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&this->unk28, outArr->data);
    if (this->argumentCount > 1) {
        unsigned long long* dst = outArr->data;  // src: GUESS (medium)
        long long argB = *(long long*)&this->unk28;  // src: GUESS (medium)
        TESForm* resA = (TESForm*)BGSStoryEvent_QForm((char*)this->unk20, (char*)(uintptr_t)this->secondArgMemberId);  // src: GUESS (medium)
        Variant_1409d4690 tmp((long long)resA, argB);  // src: GUESS (medium) (temporary variant built from the call result)
        BSScript_Variable_Assign(dst + 2, tmp.d);
    }
    if (this->argumentCount > 2) {
        unsigned long long* dst = outArr->data;  // src: GUESS (medium)
        void* argC = *(void**)&this->unk28;  // src: GUESS (medium)
        Opaque_1409d4690_resB* resB = (Opaque_1409d4690_resB*)BGSStoryEvent_QLocation((char*)this->unk20, (char*)(uintptr_t)this->thirdArgMemberId);  // src: GUESS (medium)
        Variant_1409d4690 tmp((long long)resB, argC);  // src: GUESS (medium) (temporary variant built from the call result)
        BSScript_Variable_Assign(dst + 4, tmp.d);
    }
    if (this->argumentCount > 3) {
        unsigned long long* dst = outArr->data;  // src: GUESS (medium)
        unsigned int resC = BGSStoryEvent_QValue((char*)this->unk20, (char*)(uintptr_t)this->fourthArgMemberId);  // src: GUESS (medium)
        Variant_1409d4690 tmp(resC);  // src: GUESS (medium) (temporary variant holding the int result)
        BSScript_Variable_Assign(dst + 6, tmp.d);
    }
    if (this->argumentCount > 4) {
        SkyrimScript_ReturnNone(&this->unk18, this->unk20, *(void**)&this->unk28, outArr->data + 8);
    }
    if (this->argumentCount > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d3160_this*)this)->unk19, this->unk20, *(void**)&this->unk28, outArr->data + 10);
    }
    return true;
}

// sub_1409d4840  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409d4840: packs native call arguments into a Papyrus variable array (2 objects + 3 bools)
bool StoryEventArguments::sub_1409d4840(void* out__p) {
    SKD_FN(1409d4840);
    Arr_1409d4840* out /* src: GUESS (medium) */ = (Arr_1409d4840*)out__p;
    TagScope_1409d4840 tag(0x14);  // src: GUESS (low) -- scoped TLS tag for this call
    BSTArray_T_SetSize((Arr*)out, this->unk28);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, out->data);
    // arg count (state+0x28) gates each optional slot
    if (this->unk28 > 1) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        void* ownerObj = this->unk20;  // src: GUESS (low)
        Opaque_1409d4840_resolvedA* resolvedA = (Opaque_1409d4840_resolvedA*)((char* (*)(char* base /* src: GUESS (low) */, char* index /* src: GUESS (low) */))BGSStoryEvent_QLocation)((char*)this->unk18, (char*)(uintptr_t)this->secondArgMemberId);  // src: GUESS (low)
        Variant_1409d4840 tmp((long long)resolvedA, ownerObj);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 2, tmp.d);
    }
    if (this->unk28 > 2) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        void* ownerObj = this->unk20;  // src: GUESS (low)
        Opaque_1409d4840_resolvedB* resolvedB = (Opaque_1409d4840_resolvedB*)((char* (*)(char* base /* src: GUESS (low) */, char* index /* src: GUESS (low) */))BGSStoryEvent_QLocation)((char*)this->unk18, (char*)(uintptr_t)this->thirdArgMemberId);  // src: GUESS (low)
        Variant_1409d4840 tmp((long long)resolvedB, ownerObj);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 4, tmp.d);
    }
    if (this->unk28 > 3) {
        SkyrimScript_ReturnNone(&this->fourthArgMemberId, this->unk18, this->unk20, out->data + 6);
    }
    if (this->unk28 > 4) {
        SkyrimScript_ReturnNone(((Struct_1409d3340_this*)this)->unk15, this->unk18, this->unk20, out->data + 8);
    }
    if (this->unk28 > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d3340_this*)this)->unk16, this->unk18, this->unk20, out->data + 10);
    }
    return true;
}

// sub_1409d4b60  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409d4b60: packs native call arguments into a Papyrus variable array (1 int + 4 bools)
bool StoryEventArguments::sub_1409d4b60(void* out__p) {
    SKD_FN(1409d4b60);
    Arr_1409d4b60* out /* src: GUESS (medium) */ = (Arr_1409d4b60*)out__p;
    TagScope_1409d4b60 tag(0x14);
    BSTArray_T_SetSize((Arr*)out, this->unk28);
    SkyrimScript_ConvertHandleToVariant(&this->firstArgMemberId, (char*)this->unk18, (BSScript__Internal__VirtualMachine*)this->unk20, out->data);
    if (this->unk28 > 1) {
        unsigned long long* dst = out->data;  // src: GUESS (medium)
        unsigned int result = BGSStoryEvent_QValue((char*)this->unk18, (char*)(uintptr_t)this->secondArgMemberId);  // src: GUESS (medium)
        Variant_1409d4b60 tmp(result);  // src: GUESS (medium)
        BSScript_Variable_Assign(dst + 2, tmp.d);
    }
    if (this->unk28 > 2) {
        SkyrimScript_ReturnNone(&this->thirdArgMemberId, this->unk18, this->unk20, out->data + 4);
    }
    if (this->unk28 > 3) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk11, this->unk18, this->unk20, out->data + 6);
    }
    if (this->unk28 > 4) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk12, this->unk18, this->unk20, out->data + 8);
    }
    if (this->unk28 > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d2fd0_this*)this)->unk13, this->unk18, this->unk20, out->data + 10);
    }
    return true;
}

// sub_1409d4cc0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409d4cc0: initializes a Variant array from a descriptor structure (up to 6 elements)
char StoryEventArguments::sub_1409d4cc0(void* out__p) {
    SKD_FN(1409d4cc0);
    StoryEventArguments* desc /* src: GUESS (medium) */ = this;
    Arr_1409d4cc0* out /* src: GUESS (medium) */ = (Arr_1409d4cc0*)out__p;
    TagScope_1409d4cc0 tagScope(0x14);

    BSTArray_T_SetSize((Arr*)out, desc->unk28);
    out->data[0] = Variant_1409d4cc0(BGSStoryEvent_QValue((char*)desc->unk18, (char*)(uintptr_t)desc->firstArgMemberId));

    if (desc->unk28 > 1) {
        SkyrimScript_ReturnNone(&(*(unsigned char(*)[8])(&desc->secondArgMemberId))[0], desc->unk18, desc->unk20, (unsigned long long*)&out->data[1]);
    }
    if (desc->unk28 > 2) {
        SkyrimScript_ReturnNone(&(*(unsigned char(*)[8])(&desc->secondArgMemberId))[1], desc->unk18, desc->unk20, (unsigned long long*)&out->data[2]);
    }
    if (desc->unk28 > 3) {
        SkyrimScript_ReturnNone(&(*(unsigned char(*)[8])(&desc->secondArgMemberId))[2], desc->unk18, desc->unk20, (unsigned long long*)&out->data[3]);
    }
    if (desc->unk28 > 4) {
        SkyrimScript_ReturnNone(&(*(unsigned char(*)[8])(&desc->secondArgMemberId))[3], desc->unk18, desc->unk20, (unsigned long long*)&out->data[4]);
    }
    if (desc->unk28 > 5) {
        SkyrimScript_ReturnNone(&(*(unsigned char(*)[8])(&desc->secondArgMemberId))[4], desc->unk18, desc->unk20, (unsigned long long*)&out->data[5]);
    }

    return 1;
}

// sub_1409d4e20  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::ActorValueStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_ActorValueStoryEventArgConverter(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409d4e20);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d4e60  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d4e60: call sub_141496cd0(a1); if (a2 & 1) call sub_1415a743c(a1, 0x30); return a1.
StoryEventArguments* StoryEventArguments::DeletingDtor_FormStoryEventArgConverter(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d4e60);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags selects the extra call with argument 0x30
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d4ea0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::KeywordStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d4ea0: calls sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x38); returns a1.
StoryEventArguments* StoryEventArguments::DeletingDtor_KeywordStoryEventArgConverter(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d4ea0);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1409d4ee0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d4ee0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409d4ee0);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d4f20  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d4f20: call sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x38); return a1
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d4f20(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d4f20);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x38);  // 0x38 is passed as an int argument
    return this;  // src: GUESS (low)
}

// sub_1409d4f60  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d4f60: calls sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x30); returns a1.
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d4f60(unsigned int releaseFlag /* src: GUESS (low) */) {
    SKD_FN(1409d4f60);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if ((releaseFlag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d4fa0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d4fa0: call sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x30); return a1.
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d4fa0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d4fa0);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // only bit 0 of flags is tested
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d4fe0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d4fe0: call sub_141496cd0(this); if (flag & 1) sub_1415a743c(this, 0x30); return this.
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d4fe0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d4fe0);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d5020  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Calls sub_141496cd0(this); if (flag & 1) sub_1415a743c(this, 0x38); returns this.
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d5020(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d5020);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1409d5060  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d5060: call sub_141496cd0(this); if (flags & 1) sub_1415a743c(); return this.
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d5060(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d5060);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests the follow-up call
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x38);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1409d50a0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d50a0: calls sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x30); returns a1.
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d50a0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d50a0);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests the extra call with 0x30
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d50e0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d50e0: calls sub_141496cd0(a1); if (a2 & 1) calls thunk sub_1415a743c(a1, 0x38); returns a1.
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d50e0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d50e0);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 requests the extra 0x38-sized call on the same object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1409d5120  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d5120: call sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x38); return a1
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d5120(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d5120);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the object (size 0x38)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1409d5160  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d5160: call sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x38); return a1.
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d5160(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d5160);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1409d51a0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d51a0: scalar deleting dtor; runs base dtor, then sized delete when flag bit 0 is set
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d51a0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d51a0);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the object itself (0x38 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1409d51e0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d51e0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d51e0);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1409d5220  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d5220: run sub_141496cd0(this); if (flag & 1) sub_1415a743c(this, 0x30); return this.
StoryEventArguments* StoryEventArguments::DeletingDtor_RefStoryEventArgConverter_EmptyStoryEventArgConverter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d5220);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d5260  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d5260: call sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x30); return a1
StoryEventArguments* StoryEventArguments::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d5260);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests the extra call with argument 0x30
    if (flags & 1) operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d52a0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d52a0: run sub_141496cd0 on obj; if (flags & 1) call sub_1415a743c(obj, 0x38) (sized delete); return obj. (src: GUESS (low))
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d52a0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d52a0);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 requests freeing the object with its 0x38-byte size
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_1409d52e0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d52e0: calls sub_141496cd0(a1); if (a2 & 1) sub_1415a743c(a1, 0x30); returns a1
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d52e0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d52e0);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d5320  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Calls sub_141496cd0(a1); if (a2 & 1) releases a1 via sub_1415a743c(a1, 0x30); returns a1.
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d5320(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d5320);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the 0x30-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d5360  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d5360: calls sub_141496cd0(a); if (flags & 1) sub_1415a743c(a, 0x30); returns a.
StoryEventArguments* StoryEventArguments::DeletingDtor_RefStoryEventArgConverter_UIntStoryEventArgConverter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d5360);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags selects the extra call with 0x30
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d53a0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d53a0: calls sub_141496cd0(a1); if (a2 & 1) calls sub_1415a743c(a1, 0x30); returns a1.
StoryEventArguments* StoryEventArguments::DeletingDtor_UIntStoryEventArgConverter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d53a0);
    // teardown first; bit 0 of flags requests the 0x30-byte free
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d26f0  name: StoryEventArguments::StoryEventArguments  // src: GUESS (confidence: medium) (writes vtable to self, four keyed table lookups via sub_14036dc90, stores args, returns this)
// sub_1409d26f0: StoryEventArguments-style ctor; stores vtable, four looked-up dwords, args, tag 4; returns this.
void* StoryEventArguments::Construct_1409d26f0(StoryEventPayload* eventInfo /* src: GUESS (low) */, void** extra /* src: GUESS (low) */, char* key1 /* src: GUESS (low) */, char* key2 /* src: GUESS (low) */, char* key3 /* src: GUESS (low) */, char* key4 /* src: GUESS (low) */) {
    SKD_FN(1409d26f0);
    Struct_1409d26f0_self* self /* src: GUESS (medium) */ = (Struct_1409d26f0_self*)this;
    // Vtable pointer of the object being constructed.
    self->vtbl = SkyrimScript_EmptyStoryEventArgConverter_SkyrimScript_vftable_2;
    // Each slot is a lookup via sub_140533280 (FindEntryIndex) in a table from sub_14036dc90.
    unsigned eventId1 = eventInfo->eventId;  // src: GUESS (medium)
    int lookupKey1 = (key1[1] << 8) + key1[0];  // src: GUESS (medium)
    BGSStoryEventManager* table1 = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    self->firstArgMemberId = table1->FindEntryIndex(eventId1, lookupKey1);  // src: GUESS (low)
    unsigned eventId2 = eventInfo->eventId;  // src: GUESS (medium)
    int lookupKey2 = (key2[1] << 8) + key2[0];  // src: GUESS (medium)
    BGSStoryEventManager* table2 = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    self->secondArgMemberId = table2->FindEntryIndex(eventId2, lookupKey2);  // src: GUESS (low)
    unsigned eventId3 = eventInfo->eventId;  // src: GUESS (medium)
    int lookupKey3 = (key3[1] << 8) + key3[0];  // src: GUESS (medium)
    BGSStoryEventManager* table3 = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    self->thirdArgMemberId = table3->FindEntryIndex(eventId3, lookupKey3);  // src: GUESS (low)
    unsigned eventId4 = eventInfo->eventId;  // src: GUESS (medium)
    int lookupKey4 = (key4[1] << 8) + key4[0];  // src: GUESS (medium)
    BGSStoryEventManager* table4 = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    self->fourthArgMemberId = table4->FindEntryIndex(eventId4, lookupKey4);  // src: GUESS (low)
    self->eventInfo = eventInfo;
    self->virtualMachine = extra;
    self->argumentCount = 4;
    return self;  // src: GUESS (low)
}

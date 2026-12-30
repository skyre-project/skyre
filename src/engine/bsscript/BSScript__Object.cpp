// BSScript__Object: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Object.h
#include "array_element.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSScript__Object.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include <windows.h>
#include "types/Struct_1414aafe0.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/Struct_140ec2310.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSMemStorage.h"
#include <stdint.h>
#include "types/BSStorage.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/CompiledScriptStringTable.h"
#include "types/Struct_14148f010.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/ScriptObjectHandleEntry.h"
#include "skd_ints.h"
#include "types/Struct_1414d3850.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
struct BSScript__ObjectTypeInfo;
struct Opaque_14148e250_handleValue;
extern "C" unsigned int BSScript_ObjectTypeInfo_GetVariableCount(void*);  // 141492b90
extern "C" void BSScript_Variable_Cleanup(void*);  // 141491a00
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo*);  // 141491e00
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// sized operator delete
namespace {
struct TaggedRef {
    unsigned long long v;
    ~TaggedRef() {
        long* p = (long*)(v & ~1ULL);
        if (p) _InterlockedDecrement(p);
    }
};
struct Sub10 {
    void* x;
    ~Sub10() { BSFixedString_Release(this); }
};
struct SharedPtr {
    long* p;
    ~SharedPtr() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};
struct Rec {
    unsigned flags;  // +0x00
    unsigned pad04;
    SharedPtr sp;                       // +0x08
    Sub10 m10;                          // +0x10
    TaggedRef tr;                       // +0x18
    void* pad20[2];                     // +0x20
    char elems[1];                      // +0x30 (stride 0x10)
    ~Rec() {
        if (flags & 1) {
            unsigned n = BSScript_ObjectTypeInfo_GetVariableCount(sp.p);
            if (n) {
                char* e = elems;
                unsigned long long k = n;
                do {
                    BSScript_Variable_Cleanup(e);
                    e += 0x10;
                    --k;
                } while (k);
            }
            flags &= ~3u;
        }
    }
};
}
extern "C" {
__declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern void** DAT_1433d3750;
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void** DAT_1433d3750;
struct VObj {
    void** vt;
};
namespace {
// Struct_14148e2d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148e2d0_self {
    unsigned char _pad_0[0x8];
    void* type;                        // 08  src: GUESS (low) (field of BSScript__Object)
    unsigned char currentState[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__Object)
    unsigned char variables[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14148e2d0_self) == 0x38, "Struct_14148e2d0_self layout");
}
// Opaque_14148e2d0_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148e2d0_other;
namespace {
// Struct_14148e2d0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14148e2d0_owner {
    unsigned char constructed;  // 00  src: GUESS (low) (field of BSScript__Object)
    unsigned char _pad_1[0x7];
    void* type;  // 08  // src: FO4_PDB (confidence: medium) (BSScript::Object::pType)
};
static_assert(sizeof(Struct_14148e2d0_owner) == 0x10, "Struct_14148e2d0_owner layout");
}
extern "C" void BSScript_Internal_WritableStringTable_AddToStringTableCI(void* a, void* b);  // 1414ab2b0
extern "C" long long BSScript_Internal_WritableTypeTable_AddToTypeTable(void* a, void* b, BSScript__IVMSaveLoadInterface* c);  // 1414ac720
extern "C" long long BSScript_Variable_PreSave(void* a, void* b);  // 141490ac0
namespace {
// Struct_14148e360_r15_val: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148e360_r15_val {
    unsigned char _pad_0[0x80];
    unsigned int stackID;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_14148e360_r15_val) == 0x84, "Struct_14148e360_r15_val layout");
}
namespace {
// Struct_14148e360_type_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148e360_type_info {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148e360_type_info) == 0x10, "Struct_14148e360_type_info layout");
}
// Opaque_14148e360_unk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148e360_unk;
namespace {
struct Stream;
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(char* self, unsigned v);  // 1409b0ce0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" bool BSScript_Variable_WriteVariable(unsigned* self, BSMemStorage* stream, char* ctx);  // 141490c60
extern "C" void BSScript_ObjectTypeInfo_GetNameForVariable(void* self, void* a2, unsigned int index);  // 141492e00
extern "C" bool BSScript_Internal_WritableStringTable_WriteStringCI(void* self, void* a2, void* const* source);  // 1414ab680
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct BSFixedString {
    char* data;
    __forceinline BSFixedString() : data(nullptr) {}
    __forceinline BSFixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~BSFixedString() {
        ((float (*)(void* self))BSFixedString_Release)(this);
    }
};

}
namespace {
// Struct_14148e6d0_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148e6d0_buffer {
    unsigned char _pad_0[0x10];
    char* head;  // 10  // src: FO4_PDB (confidence: medium) (BSStorageDefs::StreamBuffer::pHead)
};
static_assert(sizeof(Struct_14148e6d0_buffer) == 0x18, "Struct_14148e6d0_buffer layout");
}
// Opaque_14148e6d0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148e6d0_owner;
// Opaque_14148e6d0_typeInfo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148e6d0_typeInfo;
// sub_14148e6d0: serialize flag byte + three 32-bit words (optional byteswap) via buffer or vfunc write
struct Stream_14148e6d0;
extern "C" void* GetEmptyUserEvent(void);  // 140545380
namespace {
// Struct_14148e8a0_ti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148e8a0_ti {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_14148e8a0_ti) == 0x10, "Struct_14148e8a0_ti layout");
}
namespace {
// Struct_14148e8a0_scriptState_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148e8a0_scriptState_el {
    unsigned char variable[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14148e8a0_scriptState_el) == 0x10, "Struct_14148e8a0_scriptState_el layout");
}
namespace {
// Struct_14148e8a0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148e8a0_vtbl {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14148e8a0_vtbl) == 0x28, "Struct_14148e8a0_vtbl layout");
}
namespace {
// Struct_14148e8a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148e8a0_unk08 {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148e8a0_unk08) == 0x10, "Struct_14148e8a0_unk08 layout");
}
// Opaque_14148e8a0_tbl: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148e8a0_tbl;
namespace {
struct ScrapArray {
    void* vtbl;
    uint32_t* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
    __forceinline ScrapArray();
    __forceinline ~ScrapArray();
};

struct Variant {
    uint64_t type;
    uint64_t val;
    __forceinline Variant() : type(0), val(0) { *(uint32_t*)&type = 0; }
    __forceinline ~Variant();
};

struct BSFixedString_14148e8a0 {
    void* data;
    __forceinline BSFixedString_14148e8a0() : data(nullptr) {}
    __forceinline explicit BSFixedString_14148e8a0(void* const* src);
    __forceinline ~BSFixedString_14148e8a0();
};
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" bool BSScript_Variable_ReadVariable(Variant* v, void* store, void* reader, void* log, bool* okFlag);  // 141491000
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_Stack_Dtor(char* self);  // 14149e350
extern "C" bool BSScript_Internal_ReadableStringTable_ReadString(CompiledScriptStringTable* strtab, void* store, void* out);  // 1414aaa10
extern "C" unsigned char BSScript_Internal_ReadableTypeTable_GetTypeIndexArray(void** self, void* a2, ScrapArray* a3);  // 1414ac250
extern "C" const unsigned int DAT_141b26ebc;
namespace {
__forceinline ScrapArray::ScrapArray() : vtbl(nullptr), data(nullptr), cap(0) {
    BSTArrayBase_ctor((char*)&size);
}
__forceinline ScrapArray::~ScrapArray() {
    if (data) {
        BSScrapArrayAllocator_Deallocate(this);
        size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&size);
}

__forceinline Variant::~Variant() {
    ((void (*)(Variant* v))BSScript_Variable_Cleanup)(this);
}

__forceinline BSFixedString_14148e8a0::BSFixedString_14148e8a0(void* const* src) {
    BSFixedString_ctor_b1040(&data, src);
}
__forceinline BSFixedString_14148e8a0::~BSFixedString_14148e8a0() {
    ((float (*)(void* self))BSFixedString_Release)(&data);
}

struct TagScope_14148e8a0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14148e8a0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_14148e8a0() {
        *slot = old;
    }
};

struct StreamReader {
    Struct_14148e8a0_vtbl* vtbl;
    uint32_t pad8;
    uint8_t swapEndian;
};
}
namespace {
// Struct_14148f350_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSScript::Object by the code it comes from or goes to, field names from there)
struct Struct_14148f350_self {
    unsigned char _pad_0[0x18];
    long long lockStructure;  // 18
};
static_assert(sizeof(Struct_14148f350_self) == 0x20, "Struct_14148f350_self layout");
}
namespace {
// Struct_14148f380_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSScript::Object by the code it comes from or goes to, field names from there)
struct Struct_14148f380_self {
    unsigned char _pad_0[0x18];
    long long lockStructure;  // 18
};
static_assert(sizeof(Struct_14148f380_self) == 0x20, "Struct_14148f380_self layout");
}
namespace {
// Struct_14148f3f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148f3f0_self {
    unsigned char _pad_0[0x18];
    int lockStructure;  // 18  src: GUESS (low) (field of BSScript__Object)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14148f3f0_self) == 0x20, "Struct_14148f3f0_self layout");
}
namespace {
// Struct_14148f420_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148f420_unk00 {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148f420_unk00) == 0x2A0C, "Struct_14148f420_unk00 layout");
}
namespace {
// Struct_14148f420_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148f420_self {
    unsigned char _pad_0[0x30];
    unsigned char variables[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14148f420_self) == 0x38, "Struct_14148f420_self layout");
}
namespace {
// Struct_14148f420_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148f420_tlsSlot {
    Struct_14148f420_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148f420_tlsSlot) == 0x8, "Struct_14148f420_tlsSlot layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1421a3cb8;
extern "C" void* DAT_1421a3cb0;
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_BSFixedString_41290();  // 141741290
extern "C" long long BSScript_ObjectTypeInfo_ConstructObjectMemberVars(void* a, void* b);  // 141492ef0
// 141492ef0
namespace {
// intrusive refcounted node handle (count at +0, destroyed through sub_141491e00 + sized free of 0x38 bytes)
struct NodeRef {
    char* p;
    ~NodeRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x38);
        }
    }
};
}
namespace {
// Struct_14148f680_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148f680_record {
    unsigned char _pad_0[0x30];
    unsigned char variables[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14148f680_record) == 0x38, "Struct_14148f680_record layout");
}
struct Variant_14148f680;
extern "C" void BSScript_Object_Construct(void* p);  // 14148f420
// sub_14148f710: if flag bit0 of *(a1) set, call sub_141491a00 on each 16-byte entry (count from sub_141492b90(a1+8)), then clear low 2 bits of flags.
namespace {
// Struct_14148f710_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148f710_self {
    unsigned char constructed;  // 00  src: GUESS (low) (field of BSScript__Object)
    unsigned char _pad_1[0x7];
    void* type;  // 08  // src: FO4_PDB (confidence: medium) (BSScript::Object::pType)
    unsigned char _pad_10[0x20];
    unsigned char variables[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14148f710_self) == 0x38, "Struct_14148f710_self layout");
}
struct Variant_14148f710;
struct BSScript__Object;
namespace {
// Struct_14148fa10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148fa10_self {
    unsigned char _pad_0[0x30];
    unsigned int variables;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148fa10_self) == 0x34, "Struct_14148fa10_self layout");
}
namespace {
// Struct_14148fa10_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148fa10_slot {
    unsigned char _pad_0[0x8];
    unsigned long long payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14148fa10_slot) == 0x10, "Struct_14148fa10_slot layout");
}
extern "C" long long* BSScript_Variable_AsArrayReference(void* self);  // 1414909a0
extern "C" void BSScript_Array_ClearElements(void* obj);  // 14149c330
extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* value);  // 140385410
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* outValue);  // 141490830
// 141490830: src: GUESS (medium) out-slot pointer
namespace {
struct OutGuard {
    long long value;  // src: GUESS (medium) out-slot released on scope exit
    ~OutGuard() { BSScript_Object_ReleaseAndFree((BSScript__Object*)value); }
};
}
// Opaque_14148fb60_newPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148fb60_newPtr;
namespace {
// Struct_14148fb60_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148fb60_lock {
    unsigned char _pad_0[0x20];
    void* handleHandle;                 // 20  // src: FO4_PDB (confidence: medium) (BSScript::Object::hHandle)
    int refCountAndHandleLock;          // 28  // src: FO4_PDB (confidence: high) (BSScript::Object::uiRefCountAndHandleLock)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14148fb60_lock) == 0x30, "Struct_14148fb60_lock layout");
}
namespace {
// Struct_14148f3c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148f3c0_node {
    unsigned char _pad_0[0x18];
    int lockStructure;  // 18  src: GUESS (low) (field of BSScript__Object)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14148f3c0_node) == 0x20, "Struct_14148f3c0_node layout");
}
namespace {
// Struct_14148f770_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14148f770_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x20];
    unsigned char unk30[0x8];  // 30
};
}
namespace {
// Struct_14148f770_ScrapStream_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14148f770_ScrapStream_p {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x30];
    unsigned int unk68;  // 68
};
static_assert(sizeof(Struct_14148f770_ScrapStream_p) == 0x70, "Struct_14148f770_ScrapStream_p layout");
}
namespace {
// Struct_14148f770_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148f770_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14148f770_obj) == 0x8, "Struct_14148f770_obj layout");
}
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00
extern "C" char* AllocateFromScrapHeap(char* a, char* b);  // 140ce3f70
extern "C" unsigned int BSScript_Object_CountReferencesToTarget(void* set, const void* target, void* a3, int depth);  // 14148f100
extern "C" void BSTBTree_dtor(void* self);  // 14148ff60
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void* BSScript_Variable_FromArray(void* self, void* src);  // 141490a30
extern "C" void BSScript_Array_dtor(void* self);  // 14149bce0
extern "C" unsigned int BSScript_Array_CountReferencesToTarget(const void* array, const void* target, void* visited, int depth);  // 14149c4c0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct PropVal {
    uint64_t raw;
    uint64_t data;

    __forceinline bool IsArrayType() const {
        uint32_t t = raw;
        return (t - 0xBu <= 4u) || (t >= 0x10u && (raw & 1) != 0);
    }

    __forceinline bool IsArrayTypeFast() const {
        uint32_t t = raw;
        return (t - 0xBu <= 4u) || (t >= 0x10u && (t & 1) != 0);
    }

    __forceinline uint32_t GetType() const {
        uint32_t t = raw;
        if (t < 0x10u)
            return t;
        return IsArrayType() ? 0xBu : 1u;
    }

    __forceinline uint32_t GetTypeFast() const {
        uint32_t t = raw;
        if (t < 0x10u)
            return t;
        return IsArrayTypeFast() ? 0xBu : 1u;
    }

    __forceinline bool HasData() const {
        if (!GetType())
            return false;
        if (IsArrayTypeFast() || GetTypeFast() == 1u)
            return data != 0;
        return true;
    }
};

struct ScrapBuf {
    void* allocator;
    uint32_t unk08;
    uint32_t flags;
    char* data;
    uint64_t size;

    __forceinline ScrapBuf() {
        MemoryManager_GetThreadScrapHeap_e3f00(&allocator);
        unk08 = 0;
        flags = 6;
        data = nullptr;
        size = 0;
        // retail: the first node comes from the pool; its +0x68 / +0x30 are cleared and it becomes `data` (this wrote
        // +0x68 of the 0x20-byte stack object instead -- stack corruption -- and left data NULL)
        char* p = AllocateFromScrapHeap((char*)this, (char*)(uintptr_t)0x80);
        *(uint32_t*)(p + 0x68) = 0;
        *(uint64_t*)(p + 0x30) = 0;
        data = p;
    }

    __forceinline ~ScrapBuf() {
        BSTBTree_dtor(this);
    }
};

struct ObjGuard {
    long long p;
    __forceinline ObjGuard() : p(0) {}
    __forceinline ~ObjGuard() {
        BSScript_Object_ReleaseAndFree((BSScript__Object*)p);
    }
};

struct ArrGuard {
    volatile long* p;
    __forceinline ArrGuard() : p(nullptr) {}
    __forceinline ~ArrGuard() {
        volatile long* v = p;
        if (v && _InterlockedExchangeAdd(v, -1) == 1) {
            BSScript_Array_dtor((void*)v);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
        }
    }
};

__forceinline char* CallAlloc0x80(void* buf) {
    typedef char* (*Fn)(char*, char*);
    return AllocateFromScrapHeap((char*)buf, (char*)(uintptr_t)0x80);
}

struct ScrapStream {
    void* allocator;
    uint32_t unk08;
    uint32_t flags;
    char* data;
    uint64_t size;

    __forceinline ScrapStream() {
        MemoryManager_GetThreadScrapHeap_e3f00(&allocator);
        unk08 = 0;
        flags = 6;
        data = nullptr;
        size = 0;
        Struct_14148f770_ScrapStream_p* p = (Struct_14148f770_ScrapStream_p*)CallAlloc0x80(this);
        p->unk68 = 0;
        p->unk30 = 0;
        data = (char*)p;
    }

    __forceinline ~ScrapStream() {
        BSTBTree_dtor(this);
    }
};

}

// sub_14148e1a0  name: BSScript::Object::Dtor  // src: COMMONLIB (CommonLibSSE-NG)
// sub_14148e1a0 -- destructor of a 0x30+N*0x10 record:
//   body: if (flags&1) { n = sub_141492b90(shared->...); for i<n: sub_141491a00(&elem[i]) (stride 0x10 @+0x30); flags &= ~3; }
//   members, destroyed in reverse order: +0x18 tagged refcount ptr (lock dec of *(p&~1)),
//   +0x10 sub-object (sub_140eb1100), +0x08 intrusive refcounted ptr (xadd -1 ==1 -> sub_141491e00(p); delete(p,0x38)).
void BSScript__Object::Dtor() {
    SKD_FN(14148e1a0);
    Rec* r = (Rec*)this;
    r->~Rec();
}

// sub_14148e250  name: BSScript::Object::GetHandle  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14148e250 -- seqlock-style locked read: notify via DAT_1433d3750->vfn[3](), then spin until the
// state word at +0x28 has bit31 clear (Sleep(0) x10000, then Sleep(1)), CAS-set bit31, mfence, read the
// value at +0x20, mfence, restore the state word (unlock), return the value.
void* BSScript__Object::GetHandle() {
    SKD_FN(14148e250);
    ((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->EmptyHandle();
    unsigned spins = 0;  // src: GUESS (high) (counts Sleep(0) retries before falling back to Sleep(1))
    unsigned state;  // src: GUESS (medium) (lock word snapshot, restored on unlock)
    for (;;) {
        state = *(volatile unsigned*)&this->refCountAndHandleLock;
        if ((int)state < 0) {
            if (spins < 10000) {
                ++spins;
                Sleep(0);
            } else {
                Sleep(1);
            }
            continue;
        }
        if ((unsigned)_InterlockedCompareExchange((volatile long*)&this->refCountAndHandleLock, state | 0x80000000u, state) == state)
            break;
    }
    _mm_mfence();
    Opaque_14148e250_handleValue* handleValue = (Opaque_14148e250_handleValue*)(*(void**)&this->handle);  // src: GUESS (medium) (value read at +0x20 while locked)
    _mm_mfence();
    this->refCountAndHandleLock = state;
    return handleValue;  // src: GUESS (low)
}

// sub_14148eeb0  name: BSScript::Object::IncRef  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14148eeb0 -- shared/exclusive "once" acquire: spin (Sleep 0 x10000 then Sleep 1) while the
// state word (+0x28) is negative; state 1 -> claim (0x80000001), run init via global vtbl+0x48,
// publish state 2; otherwise bump the reader count by CAS and return the old state.
unsigned BSScript__Object::IncRef() {
    SKD_FN(14148eeb0);
    unsigned spins = 0;
    _mm_mfence();
    for (;;) {
        int state = this->refCountAndHandleLock;  // src: GUESS (medium) state word at +0x28
        if (state < 0) {
            // another thread holds the lock: back off, yield first then sleep
            if (spins < 10000) {
                ++spins;
                Sleep(0);
            } else
                Sleep(1);
            continue;
        }
        if (state == 1) {
            // claim the object and run the one-time init through the global's vtbl slot 9
            if (_InterlockedCompareExchange((long*)&this->refCountAndHandleLock, 0x80000001, state) != state) continue;
            _mm_mfence();
            typedef unsigned (*Fn)(void*, void*);
            unsigned initResult = ((unsigned int (*)(void*, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)BSScript_Object_pHandlePolicy)->PersistHandle)(BSScript_Object_pHandlePolicy, (void*)this->handle);  // src: GUESS (low)
            _mm_mfence();
            this->refCountAndHandleLock = 2;
            return initResult;  // src: GUESS (low)
        }
        // shared acquire: bump the reader count, retry if another thread raced us
        unsigned prevState = _InterlockedCompareExchange((long*)&this->refCountAndHandleLock, state + 1, state);  // src: GUESS (low)
        if (prevState == (unsigned)state) return prevState;
    }
}

// sub_14148ef60  name: BSScript::Object::DecRef  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14148ef60 -- spin/sleep state machine on an int state word at +0x28 (shared-lock-ish "acquire"):
//   state<0 : busy (another thread is in the init path) -> Sleep(0) for the first 10000 spins, then Sleep(1)
//   state==2: CAS 2 -> 0x80000002, run the one-time hook (global->vfn[0x50](global, this->+0x20)),
//             then store state=1, return 1
//   else    : CAS state -> state-1, return state-1
int BSScript__Object::DecRef() {
    SKD_FN(14148ef60);
    unsigned spinCount = 0;  // src: GUESS (medium) (busy-wait iterations before Sleep(1))
    // same address as this->refCountAndHandleLock (+0x28), cast for the Interlocked API
    volatile long* refCountAndHandleLock = (volatile long*)&this->refCountAndHandleLock;
    for (;;) {
        long state = *refCountAndHandleLock;  // src: GUESS (high) (sign tests pick busy/init/ref paths)
        if (state < 0) {
            if (spinCount < 10000) {
                ++spinCount;
                Sleep(0);
            } else
                Sleep(1);
            continue;
        }
        if (state == 2) {
            if (_InterlockedCompareExchange(refCountAndHandleLock, 0x80000002, 2) != 2)
                continue;
            break;
        }
        if (_InterlockedCompareExchange(refCountAndHandleLock, state - 1, state) == state)
            return state - 1;
    }
    _mm_mfence();
    ((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->ReleaseHandle(this->handle);
    _mm_mfence();
    *refCountAndHandleLock = 1;
    return 1;
}

// sub_14148e2d0  name: BSScript::Object::PreSave  // src: FO4_PDB (BSScript::Object::PreSave, obj order: same position between paired neighbours, sim 0.92)
// Virtual-dispatch init of a1 from a2, then flag-gated loop over 0x10-byte records at a1+0x30.
long long BSScript__Object::PreSave(BSScript__IVMSaveLoadInterface* akSaveLoadInterface /* name src: FO4_PDB */) {
    SKD_FN(14148e2d0);
    Struct_14148e2d0_owner* owner /* src: GUESS (low) */ = (Struct_14148e2d0_owner*)this;
    Struct_14148e2d0_self* self = (Struct_14148e2d0_self*)owner;
    Struct_1414aafe0* child = (Struct_1414aafe0*)((void* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)akSaveLoadInterface)->GetWritableStringTable2)(akSaveLoadInterface);  // src: GUESS (low)
    BSScript_Internal_WritableStringTable_AddToStringTableCI(child, &self->currentState);
    Opaque_14148e2d0_other* other = (Opaque_14148e2d0_other*)akSaveLoadInterface->GetWritableTypeTable2();  // src: GUESS (low)
    long long status = BSScript_Internal_WritableTypeTable_AddToTypeTable(other, &self->type, akSaveLoadInterface);  // src: GUESS (low)
    // Bit 0 of the owner's flag byte gates the record loop.
    if (owner->constructed & 1) {
        status = BSScript_ObjectTypeInfo_GetVariableCount(self->type);  // src: GUESS (low)
        if ((unsigned int)status) {
            char* rec = (char*)&self->variables;  // src: GUESS (medium) first record of 0x10-byte array
            unsigned int count = status;  // src: GUESS (medium) loop counter
            do {
                status = BSScript_Variable_PreSave(rec, akSaveLoadInterface);  // src: GUESS (low)
                rec += 0x10;
                --count;
            } while (count);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_14148e360  name: BSScript::Object::SaveObject  // src: LE_MAP (?SaveObject@Object@BSScript@@QBE_NAAVBSStorage@@ABVIVMSaveLoadInterface@2@ABVIVirtualMachine@2@@Z, matched by unique string "Failed to write variable %s on script %s attache...")
// Reconstructed sub_14148e360 (BSScript::Internal::Object save game writer)
bool BSScript__Object::SaveObject(BSMemStorage* storage /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* obj /* src: GUESS (medium) */, BSScript__IVirtualMachine* writer /* src: GUESS (medium) */) {
    SKD_FN(14148e360);
    BSScript__Object* saveRec /* src: GUESS (low) */ = (BSScript__Object*)this;
    uint64_t rdi_val = (*(unsigned long long*)&saveRec->lockStructure);
    uint64_t r15_val = rdi_val;
    unsigned int ebx_val = *(unsigned int*)saveRec;

    uint8_t flags = (uint8_t)ebx_val & 1;
    if (ebx_val & 2)
        flags |= 8;
    if (ebx_val & 4)
        flags |= 2;
    r15_val &= ~1ULL;
    if (r15_val)
        flags |= 4;
    if (rdi_val & 1)
        flags |= 0x10;

    bool ok;
    uint8_t byte_val = flags;
    if (storage->useStreamBuffer && storage->streamBuffer) {
        if (BSStorage_PrepareStreamBuffer((Stream*)storage, 1))
            goto fail1;
        Struct_140ec2310* buf = storage->streamBuffer;
        uint8_t* p = (uint8_t*)buf->head;
        *p = byte_val;
        buf->head = p + 1;
    } else {
        if (storage->Write(1, &byte_val))
            goto fail1;
    }

    {
        Opaque_14148e360_unk* unk = (Opaque_14148e360_unk*)((void* (*)(char*))(*(BSScript__IVMSaveLoadInterface_vtbl**)obj)->GetWritableStringTable)((char*)obj);
        if (BSScript_Internal_WritableStringTable_WriteStringCI(unk, storage, (void* const*)((unsigned int*)saveRec + 4)) && !BSStream_WriteUInt32((char*)storage, *(unsigned int*)saveRec >> 3)) {
            ok = true;
            goto after_basic;
        }
    }

fail1:
    ok = false;

after_basic:
    if (r15_val) {
        if (ok && !BSStream_WriteUInt32((char*)storage, ((Struct_14148e360_r15_val*)r15_val)->stackID)) {
            ok = true;
            goto check_bit0;
        }
        ok = false;
    } else if (ok) {
        goto check_bit0;
    }

    {
        TagScope scope(0x14);
        BSFixedString str29;
        void* mgr = (*(void**)&BSScript_Object_pHandlePolicy);
        ((SkyrimScript__HandlePolicy*)mgr)->ConvertHandleToString(saveRec->handle, &str29.data);  // class: GUESS (confidence: medium) (read, not recorded)
        char buffer[1024];
        Struct_14148e360_type_info* type_info = (Struct_14148e360_type_info*)(*(unsigned long long*)&saveRec->type);
        crt_sprintf_s_18990(
            buffer,
            0x400,
            "Failed to write basic script data for %s attached to %s",
            (const char*)type_info->name,
            str29.data);
        writer->PostErrorToLogger_3(buffer, 2);
    }

check_bit0:
    if ((*(uint8_t*)saveRec & 1) == 0) {
        return ok && !BSStream_WriteUInt32((char*)storage, 0);
    }

    unsigned int count = BSScript_ObjectTypeInfo_GetVariableCount((void*)(*(unsigned long long*)&saveRec->type));
    if (!ok || BSStream_WriteUInt32((char*)storage, count))
        return false;

    bool var_ok = true;
    unsigned int i = 0;
    while (i < count) {
        if (var_ok && BSScript_Variable_WriteVariable(&((unsigned int*)saveRec)[4 * (i + 3)], storage, (char*)obj)) {
            var_ok = true;
        } else {
            var_ok = false;
        }
        if (!var_ok) {
            BSFixedString str29;
            void* mgr = (*(void**)&BSScript_Object_pHandlePolicy);
            ((SkyrimScript__HandlePolicy*)mgr)->ConvertHandleToString(saveRec->handle, &str29.data);  // class: GUESS (confidence: medium) (read, not recorded)
            BSFixedString str28("<unknown variable>");
            BSScript_ObjectTypeInfo_GetNameForVariable((void*)(*(unsigned long long*)&saveRec->type), &str28.data, i);
            char buffer[1024];
            Struct_14148e360_type_info* type_info = (Struct_14148e360_type_info*)(*(unsigned long long*)&saveRec->type);
            crt_sprintf_s_18990(
                buffer,
                0x400,
                "Failed to write variable %s on script %s attached to %s to save game",
                str28.data,
                (const char*)type_info->name,
                str29.data);
            writer->PostErrorToLogger_3(buffer, 2);
        }
        ++i;
        if (!var_ok)
            break;
    }
    return var_ok;
}

// sub_14148e6d0  name: BSScript::Object::SaveEmptyObject  // src: FO4_PDB (BSScript::Object::SaveEmptyObject, tufill sim 0.71)
// static
char BSScript__Object::SaveEmptyObject(BSMemStorage* arkStorage /* name src: FO4_PDB */, char* akSaveLoadInterface /* name src: FO4_PDB */) {
    SKD_FN(14148e6d0);
    char flag /* src: GUESS (medium) */ = 0;
    if (arkStorage->useStreamBuffer == 0 || arkStorage->streamBuffer == nullptr) {
        // no buffer attached: write through the stream's vfunc
        if (((int (*)(char*, unsigned long long, char*))(*(BSMemStorage_vtbl**)arkStorage)->Write)((char*)arkStorage, 1, &flag))  // class: GUESS (confidence: medium) (read, not recorded)
            return 0;
    } else {
        if (((int (*)(void* s /* src: GUESS (low) */, unsigned long long n /* src: GUESS (low) */))BSStorage_PrepareStreamBuffer)(arkStorage, 1))
            return 0;
        Struct_14148e6d0_buffer* buffer /* src: GUESS (medium) */ = (Struct_14148e6d0_buffer*)arkStorage->streamBuffer;
        char* cursor /* src: GUESS (medium) */ = buffer->head;
        *cursor = flag;
        buffer->head = cursor + 1;
    }
    Opaque_14148e6d0_typeInfo* typeInfo /* src: GUESS (low) */ = (Opaque_14148e6d0_typeInfo*)GetEmptyUserEvent();
    Opaque_14148e6d0_owner* owner /* src: GUESS (low) */ = (Opaque_14148e6d0_owner*)((void* (*)(void*))(*(const BSScript__IVMSaveLoadInterface_vtbl**)akSaveLoadInterface)->GetWritableStringTable)(akSaveLoadInterface);  // class: GUESS (confidence: medium) (read, not recorded)
    if (((bool (*)(void* owner /* src: GUESS (low) */, void* self /* src: GUESS (low) */, void* typeInfo /* src: GUESS (low) */))BSScript_Internal_WritableStringTable_WriteStringCI)(owner, arkStorage, typeInfo)) {
        unsigned int word0 /* src: GUESS (low) */ = 0;
        if (*(char*)&arkStorage->swapBytes)
            word0 = _byteswap_ulong(word0);
        if (arkStorage->useStreamBuffer && arkStorage->streamBuffer) {
            if (((int (*)(void* s /* src: GUESS (low) */, unsigned long long n /* src: GUESS (low) */))BSStorage_PrepareStreamBuffer)(arkStorage, 4))
                return 0;
            Struct_14148e6d0_buffer* buffer /* src: GUESS (medium) */ = (Struct_14148e6d0_buffer*)arkStorage->streamBuffer;
            char* cursor /* src: GUESS (medium) */ = buffer->head;
            *(unsigned int*)cursor = word0;
            buffer->head = cursor + 4;
        } else if (((int (*)(char*, unsigned long long, unsigned int*))(*(BSMemStorage_vtbl**)arkStorage)->Write)((char*)arkStorage, 4, &word0)) {  // class: GUESS (confidence: medium) (read, not recorded)
            return 0;
        }
        unsigned int word1 /* src: GUESS (low) */ = 0;
        if (*(char*)&arkStorage->swapBytes)
            word1 = _byteswap_ulong(word1);
        if (arkStorage->useStreamBuffer && arkStorage->streamBuffer) {
            if (((int (*)(void* s /* src: GUESS (low) */, unsigned long long n /* src: GUESS (low) */))BSStorage_PrepareStreamBuffer)(arkStorage, 4))
                return 0;
            Struct_14148e6d0_buffer* buffer /* src: GUESS (medium) */ = (Struct_14148e6d0_buffer*)arkStorage->streamBuffer;
            char* cursor /* src: GUESS (medium) */ = buffer->head;
            *(unsigned int*)cursor = word1;
            buffer->head = cursor + 4;
        } else if (((int (*)(char*, unsigned long long, unsigned int*))(*(BSMemStorage_vtbl**)arkStorage)->Write)((char*)arkStorage, 4, &word1)) {  // class: GUESS (confidence: medium) (read, not recorded)
            return 0;
        }
        unsigned int word2 /* src: GUESS (low) */ = 0;
        if (*(char*)&arkStorage->swapBytes)
            word2 = _byteswap_ulong(word2);
        if (arkStorage->useStreamBuffer && arkStorage->streamBuffer) {
            if (!((int (*)(void* s /* src: GUESS (low) */, unsigned long long n /* src: GUESS (low) */))BSStorage_PrepareStreamBuffer)(arkStorage, 4)) {
                Struct_14148e6d0_buffer* buffer /* src: GUESS (medium) */ = (Struct_14148e6d0_buffer*)arkStorage->streamBuffer;
                char* cursor /* src: GUESS (medium) */ = buffer->head;
                *(unsigned int*)cursor = word2;
                buffer->head = cursor + 4;
                return 1;
            }
        } else if (!((int (*)(char*, unsigned long long, unsigned int*))(*(BSMemStorage_vtbl**)arkStorage)->Write)((char*)arkStorage, 4, &word2)) {  // class: GUESS (confidence: medium) (read, not recorded)
            return 1;
        }
    }
    return 0;
}

// sub_14148e8a0  name: BSScript::Object::LoadObject  // src: LE_MAP (?LoadObject@Object@BSScript@@SA_NPAV12@ABVBSStorage@@ABVIVMSaveLoadInterface@2@AAVIVirtualMachine@2@AA_N@Z, matched by unique string "Variable index %u from variable index table on s...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14148e8a0: reads script object state and variables from save storage
// static
bool BSScript__Object::LoadObject(void* scriptState__p, void* reader__p, BSScript__IVMSaveLoadInterface* vm /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* reporter /* src: GUESS (low) */, bool* okFlag /* src: GUESS (low) */, unsigned int* outHandle /* src: GUESS (low) */) {
    SKD_FN(14148e8a0);
    BSScript__Object* scriptState /* src: GUESS (medium) */ = (BSScript__Object*)scriptState__p;
    StreamReader* reader /* src: GUESS (medium) */ = (StreamReader*)reader__p;
    TagScope_14148e8a0 tagGuard(0x16);

    uint8_t flagsByte = 0;
    int readResult = ((BSStorage*)reader)->Read(1, &flagsByte);  // src: GUESS (low)
    uint8_t flags = (readResult == 0) ? flagsByte : 0;  // src: GUESS (medium)
    bool isFlagsRead = (readResult == 0);  // src: GUESS (low)

    if (scriptState) {
        scriptState->constructed &= 0xFFFFFFF8u;
        scriptState->constructed |= (flags & 1) | ((flags & 2) * 2) | ((flags >> 2) & 2);
    }

    BSFixedString_14148e8a0 stateStr((void* const*)InputEvent_QUserEvent_7eed0());

    uint32_t val1 = 0;
    bool ok = false;
    if (isFlagsRead) {
        CompiledScriptStringTable* strtab = (CompiledScriptStringTable*)((char* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)vm)->GetReadableStringTable)(vm);
        if (BSScript_Internal_ReadableStringTable_ReadString(strtab, reader, &stateStr)) {
            uint32_t tmp1;
            if (((BSStorage*)reader)->Read(4, &tmp1) == 0) {
                volatile uint32_t v = tmp1;
                if (reader->swapEndian) {
                    v = _byteswap_ulong(v);
                }
                val1 = v;
                ok = true;
            }
        }
    }

    if (scriptState) {
        BSFixedString_assign_b11e0((char**)&scriptState->currentState, (char**)&stateStr);
        scriptState->constructed = (scriptState->constructed & 7u) | (val1 * 8);
    }

    bool bOk2 = true;
    *outHandle = 0;

    if (flags & 4) {
        uint32_t tmp2;
        if (ok && ((BSStorage*)reader)->Read(4, &tmp2) == 0) {
            *outHandle = tmp2;
            if (reader->swapEndian) {
                *outHandle = _byteswap_ulong(*outHandle);
            }
            ok = true;
        } else {
            ok = false;
        }

        if (scriptState) {
            volatile long* refObj = nullptr;
            bool res = vm->GetStackByID(*outHandle, &refObj);
            bOk2 = res;
            volatile long* refPtr = refObj;  // src: GUESS (medium)
            if (refPtr) {
                *(volatile long**)&scriptState->lockStructure = refPtr;
                _InterlockedIncrement(refPtr);
                refPtr = refObj;
            }
            if (refPtr) {
                if (_InterlockedExchangeAdd(refPtr, -1) == 1) {
                    BSScript_Stack_Dtor((char*)refPtr);
                    ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)refPtr, 0xA0);
                }
            }
        } else {
            bOk2 = true;
        }
    }

    if ((flags & 0x10) && scriptState) {
        _m_prefetchw(&scriptState->lockStructure);
        long oldVal;
        do {
            oldVal = *(volatile long*)&scriptState->lockStructure;
        } while (oldVal != _InterlockedCompareExchange((volatile long*)&scriptState->lockStructure, oldVal | 1, oldVal));
    }

    if ((!ok || !bOk2) && scriptState) {
        BSFixedString_14148e8a0 errStr;
        (*(SkyrimScript__HandlePolicy**)&BSScript_Object_pHandlePolicy)->ConvertHandleToString(scriptState->handle, &errStr);
        char buf1[1024];
        crt_sprintf_s_18990(
            buf1,
            0x400,
            "Failed to read basic script data for %s attached to %s",
            (const char*)((Struct_14148e8a0_unk08*)(*(unsigned long long*)&scriptState->type))->name,
            errStr.data);
        ((void (*)(void*, char*, uint64_t))(*(BSScript__Internal__VirtualMachine_vtbl**)reporter)->PostErrorToLogger_3)(reporter, buf1, 2);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    *okFlag = (*okFlag && bOk2);

    uint32_t varLimit = scriptState ? BSScript_ObjectTypeInfo_GetVariableCount((void*)(*(unsigned long long*)&scriptState->type)) : 0;  // src: GUESS (low)

    uint32_t rawCount;
    if (ok && ((BSStorage*)reader)->Read(4, &rawCount) == 0) {
        volatile uint32_t vc = rawCount;
        if (reader->swapEndian) {
            vc = _byteswap_ulong(vc);
        }
        uint32_t varCount = vc;  // src: GUESS (medium)
        ok = true;

        ScrapArray idxArr;
        uint8_t foundType = 0;
        if (scriptState) {
            Struct_14148e8a0_ti* ti = (Struct_14148e8a0_ti*)(*(unsigned long long*)&scriptState->type);
            Opaque_14148e8a0_tbl* tbl = (Opaque_14148e8a0_tbl*)vm->GetReadableTypeTable();
            foundType = BSScript_Internal_ReadableTypeTable_GetTypeIndexArray((void**)tbl, &ti->name, &idxArr);
            if (!foundType) {
                BSFixedString_14148e8a0 errStr;
                (*(SkyrimScript__HandlePolicy**)&BSScript_Object_pHandlePolicy)->ConvertHandleToString(scriptState->handle, &errStr);
                char buf2[1024];
                crt_sprintf_s_18990(
                    buf2,
                    0x400,
                    "Could not find type %s in the type table in save",
                    (const char*)((Struct_14148e8a0_unk08*)(*(unsigned long long*)&scriptState->type))->name);
                ((void (*)(void*, char*, uint64_t))(*(BSScript__Internal__VirtualMachine_vtbl**)reporter)->PostErrorToLogger_3)(reporter, buf2, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }

        uint32_t i = 0;
        while (i < varCount) {
            Variant var;
            bool readVarOk = BSScript_Variable_ReadVariable(&var, reader, vm, reporter, okFlag);
            ok = readVarOk;
            if (scriptState && foundType) {
                if (readVarOk) {
                    if (i < idxArr.size) {
                        uint32_t idx = idxArr.data[i];
                        if (idx != BSScript_Internal_ReadableTypeTable_uiInvalidVariableIndexC) {
                            if (idx < varLimit) {
                                BSScript_Variable_Assign((unsigned long long*)((Struct_14148e8a0_scriptState_el*)scriptState)[((uint64_t)idx + 3)].variable, (unsigned long long*)&var);
                            } else {
                                char buf3[1024];
                                crt_sprintf_s_18990(
                                    buf3,
                                    0x400,
                                    "Variable index %u from variable index table on script %s loaded from save is out of range. Variable NOT loaded.",
                                    idx,
                                    (const char*)((Struct_14148e8a0_unk08*)(*(unsigned long long*)&scriptState->type))->name);
                                ((void (*)(void*, char*, uint64_t))(*(BSScript__Internal__VirtualMachine_vtbl**)reporter)->PostErrorToLogger_3)(reporter, buf3, 1);  // class: GUESS (confidence: medium) (read, not recorded)
                            }
                        }
                    }
                } else {
                    BSFixedString_14148e8a0 errStr;
                    (*(SkyrimScript__HandlePolicy**)&BSScript_Object_pHandlePolicy)->ConvertHandleToString(scriptState->handle, &errStr);
                    char buf4[1024];
                    crt_sprintf_s_18990(
                        buf4,
                        0x400,
                        "Failed to read variable data for variable %u on script %s attached to %s from save",
                        i,
                        (const char*)((Struct_14148e8a0_unk08*)(*(unsigned long long*)&scriptState->type))->name,
                        errStr.data);
                    ((void (*)(void*, char*, uint64_t))(*(BSScript__Internal__VirtualMachine_vtbl**)reporter)->PostErrorToLogger_3)(reporter, buf4, 2);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
            ++i;
            if (!ok) {
                break;
            }
        }
    } else {
        ok = false;
        if (scriptState) {
            BSFixedString_14148e8a0 errStr;
            (*(SkyrimScript__HandlePolicy**)&BSScript_Object_pHandlePolicy)->ConvertHandleToString(scriptState->handle, &errStr);
            char buf5[1024];
            crt_sprintf_s_18990(
                buf5,
                0x400,
                "Failed to read variable count for script %s attached to %s from save",
                (const char*)((Struct_14148e8a0_unk08*)(*(unsigned long long*)&scriptState->type))->name,
                errStr.data);
            ((void (*)(void*, char*, uint64_t))(*(BSScript__Internal__VirtualMachine_vtbl**)reporter)->PostErrorToLogger_3)(reporter, buf5, 2);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }

    return ok;
}

// sub_14148f010  name: BSScript::Object::GetInUse  // src: FO4_PDB (BSScript::Object::GetInUse, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.922), agrees with candidate rank 1)
// Spin-waits while *(int*)(self+0x28) < 0 (Sleep(0) up to 10000 times, then Sleep(1)); returns (unsigned)value > 1.
bool BSScript__Object::GetInUse() {
    SKD_FN(14148f010);
    Struct_14148f010* self = (Struct_14148f010*)this;
    unsigned int spins = 0;  // src: GUESS (high) (retry counter capped at 0x2710)
    int value;  // src: GUESS (high) (field read each iteration, tested for sign)
    for (;;) {
        value = self->refCountAndHandleLock;
        if (value >= 0)
            break;
        if (spins >= 0x2710) {
            Sleep(1);
        } else {
            ++spins;
            Sleep(0);
        }
    }
    return (unsigned int)value > 1;
}

// sub_14148f350  name: BSScript::Object::TryLockForRunning  // src: FO4_PDB (BSScript::Object::TryLockForRunning, exact hash of the masked bytes, unique on both sides)
// sub_14148f350: atomically claims the slot at +0x18 (CAS from 0).  On success the new pointer's
// refcount (dword at +0) is incremented and true returned; otherwise true only if the slot already
// holds the same pointer (optionally tagged with bit0).
bool BSScript__Object::TryLockForRunning(long long newPtr /* src: GUESS (medium) */) {
    SKD_FN(14148f350);
    Struct_14148f350_self* self /* src: GUESS (medium) */ = (Struct_14148f350_self*)this;
    long long prevValue = _InterlockedCompareExchange64(&self->lockStructure, newPtr, 0);  // src: GUESS (high)
    if (!prevValue) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)newPtr);  // refcount at +0 of the claimed object
        return true;
    }
    return prevValue == newPtr || prevValue == (newPtr | 1);  // src: GUESS (low)
}

// sub_14148f380  name: BSScript::Object::UnlockForRunning  // src: FO4_PDB (order: between 14148f350 and 1414915c0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 47, here 46)
// sub_14148f380: if the tagged pointer at self+0x18 (low bit = flag) still refers to node `a2`, atomically clear the
// pointer (keeping the flag bit) and drop one reference on the node.
void BSScript__Object::UnlockForRunning(volatile long* node /* src: GUESS (medium) */) {
    SKD_FN(14148f380);
    Struct_14148f380_self* self /* src: GUESS (high) */ = (Struct_14148f380_self*)this;
    if (!node)
        return;
    long long tagged = self->lockStructure;  // src: GUESS (medium) tagged pointer, low bit is a flag
    while ((volatile long*)(tagged & ~1ll) == node) {
        long long prev = _InterlockedCompareExchange64(&self->lockStructure, tagged & 1, tagged);  // src: GUESS (medium) value seen by the CAS
        if (prev == tagged) {
            _InterlockedDecrement(node);
            return;
        }
        tagged = prev;
    }
}

// sub_14148f3f0  name: BSScript::Object::UnlockForReset  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSScript::Object::UnlockForReset: clears the lowest bit of the object's lock by an atomic exchange; stands behind UnlockForRunning; the VM calls it when it has reset an object)
// sub_14148f3f0: atomically clear bit 0 of the dword at self+0x18.
void BSScript__Object::UnlockForReset() {
    SKD_FN(14148f3f0);
    Struct_14148f3f0_self* self = (Struct_14148f3f0_self*)this;
    // Prefetch the target line for write before the CAS loop.
    _m_prefetchw(&self->lockStructure);
    long cur;  // src: GUESS (high) (current value re-read each iteration)
    long prev;  // src: GUESS (high) (value observed by the compare-exchange)
    do {
        cur = self->lockStructure;
        prev = _InterlockedCompareExchange((volatile long*)&self->lockStructure, cur & 0xFFFFFFFE, cur);
    } while (cur != prev);
}

// sub_14148f420  name: BSScript::Object::Construct  // src: LE_MAP (?Construct@Object@BSScript@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14148f420: walk a refcounted chain of nodes starting at this+8, updating the dirty flags in *this and the
// cached per-thread slot at this+0x10 (a lazily built static slot is compared against), then, if flag 4 is still
// set, run sub_141492ef0 over the chain head and mark the record done (flag 1).
void BSScript__Object::Construct() {
    SKD_FN(14148f420);
    ((ScriptObjectHandleEntry*)this)->handle |= 4u;
    NodeRef cur;
    cur.p = (char*)((ScriptObjectHandleEntry*)this)->object;
    if (cur.p)
        _InterlockedIncrement((volatile long*)cur.p);
    bool slotResolved = false;  // src: GUESS (medium) set once the per-thread slot has been compared
    if (cur.p) {
        Struct_14148f420_tlsSlot* tlsSlot = (Struct_14148f420_tlsSlot*)((char*)__readgsqword(0x58) + 8 * (unsigned long long)g_tls_index);  // src: GUESS (medium) TLS slot pointer
        do {
            BSScript__ObjectTypeInfo* node = (BSScript__ObjectTypeInfo*)cur.p;  // src: GUESS (medium) current chain node
            int newFlags;  // src: GUESS (medium) flag 4 recomputed from node state
            if ((((ScriptObjectHandleEntry*)this)->handle & 4) != 0 && (*(unsigned char*)&node->linkedValid & 3) == 3)
                newFlags = 4;
            else
                newFlags = 0;
            ((ScriptObjectHandleEntry*)this)->handle = newFlags | (((ScriptObjectHandleEntry*)this)->handle & 0xFFFFFFFBu);
            if (!slotResolved) {
                char* slot;  // src: GUESS (low) resolved cache slot
                if ((*(unsigned char*)&node->linkedValid & 3) == 3 && ((node->emptyStateMemberFunctionCount >> 7) & 0x3F800u) < (node->emptyStateMemberFunctionCount & 0x3F800u)) {
                    slot = (char*)ARRAY_ELEMENT(void*, node->data, ((node->emptyStateMemberFunctionCount & 0x7FFu) + ((unsigned char)node->linkedValid >> 2) + ((node->initialValueCount >> 0x14) & 0x1FFu) + 3 * ((node->initialValueCount & 0x3FFu) + 3ULL * ((node->initialValueCount >> 0xA) & 0x3FFu)) + 2 * (((node->emptyStateMemberFunctionCount >> 0x12) & 0x7Fu) + (unsigned long long)((node->linkedValid >> 8) & 0x3FFu))));
                } else {
                    slot = (char*)GetEmptyUserEvent();
                }
                ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&((ScriptObjectHandleEntry*)this)->next, slot);
                if (BSFixedString_QEmptyString_guard > tlsSlot->tlsBlock->initThreadEpoch) {
                    crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
                    if (BSFixedString_QEmptyString_guard == -1) {
                        // tailfix 11-10: retail passes rdx = the BSFixedString* returned by sub_14017eed0 (the
                        // copy ctor reads *src); ours passed &v8, so the static held a stack address.
                        void* strSrc = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium) BSFixedString* source
                        ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&BSFixedString_QEmptyString_empty, strSrc);
                        try {
                            crt_atexit(AtExit_BSFixedString_41290);
                        } catch (...) { throw; }
                        crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
                    }
                }
                slotResolved = ((ScriptObjectHandleEntry*)this)->next != BSFixedString_QEmptyString_empty;
            }
            char* next = (char*)node->parentTypeInfo;  // src: GUESS (medium) next node in chain
            if (next != (char*)node) {
                if (next)
                    _InterlockedIncrement((volatile long*)next);
                cur.p = next;
                if (_InterlockedExchangeAdd((volatile long*)node, -1) == 1) {
                    node->Destruct_141491e00();
                    ((void (*)(void* p, unsigned long long size))operator_delete_sized)(node, 0x38);
                }
            }
        } while (cur.p);
    }
    if ((*(unsigned char*)((ScriptObjectHandleEntry*)this) & 4) != 0) {
        BSScript_ObjectTypeInfo_ConstructObjectMemberVars(((ScriptObjectHandleEntry*)this)->object, ((Struct_14148f420_self*)((ScriptObjectHandleEntry*)this))->variables);
        ((ScriptObjectHandleEntry*)this)->handle |= 1u;
    }
}

// sub_14148f680  name: BSScript::Object::Reset  // src: LE_MAP (?Reset@Object@BSScript@@AAEXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14148f680: if flag bit 0 of the record is set, destroy its array of 0x10-byte Variants at +0x30 (count from
// sub_141492b90 on the node at +8) and clear the low two flag bits; then run sub_14148f420 and store the new
// high bits (a2 << 3) keeping the low three flag bits. Returns a2 << 3.
unsigned int BSScript__Object::Reset(unsigned int highBits /* src: GUESS (medium) */) {
    SKD_FN(14148f680);
    ScriptObjectHandleEntry* record /* src: GUESS (medium) */ = (ScriptObjectHandleEntry*)this;
    if (*(unsigned char*)record & 1) {
        unsigned int count = BSScript_ObjectTypeInfo_GetVariableCount(record->object);  // src: GUESS (medium) element count of the variant array
        if (count) {
            char* variant = (char*)((Struct_14148f680_record*)record)->variables;  // src: GUESS (medium) first Variant_14148f680 in the array
            u64 remaining = count;  // src: GUESS (medium) loop counter
            do {
                BSScript_Variable_Cleanup(variant);
                variant += 0x10;
                --remaining;
            } while (remaining);
        }
        record->handle &= 0xFFFFFFFCu;
    }
    BSScript_Object_Construct(record);
    unsigned int shiftedBits = 8u * highBits;  // src: GUESS (high) highBits << 3 is the return value
    record->handle = (record->handle & 7u) | shiftedBits;
    return shiftedBits;  // src: GUESS (low)
}

// sub_14148f710  name: BSScript::Object::DestructVariables  // src: FO4_PDB (?DestructVariables@Object@BSScript@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 3.0)
// sub_14148f710: if flag bit0 of *(a1) set, call sub_141491a00 on each 16-byte entry (count from sub_141492b90(a1+8)), then clear low 2 bits of flags.
void BSScript__Object::DestructVariables() {
    SKD_FN(14148f710);
    Struct_14148f710_self* self /* src: GUESS (low) (object with flags word at +0 and sub-object at +8) */ = (Struct_14148f710_self*)this;
    if ((self->constructed & 1) != 0) {
        unsigned int entryCount = BSScript_ObjectTypeInfo_GetVariableCount(self->type);  // src: GUESS (medium) (count of 16-byte entries)
        if (entryCount) {
            char* entry = (char*)&self->variables;  // src: GUESS (medium) (first entry array at +0x30)
            unsigned int remaining = entryCount;  // src: GUESS (high) (loop counter)
            do {
                BSScript_Variable_Cleanup(entry);
                entry += 0x10;
                --remaining;
            } while (remaining);
        }
        *(unsigned int*)self &= 0xFFFFFFFCu;  // clear the low 2 flag bits
    }
}

// sub_14148fa10  name: BSScript::Object::ClearObjectVariables  // src: LE_MAP (?ClearObjectVariables@Object@BSScript@@AAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 5.8)
// sub_14148fa10: iterate a count-prefixed array of 0x10-byte variant slots at self+0x30, release each, then release the out-slot.
void BSScript__Object::ClearObjectVariables() {
    SKD_FN(14148fa10);  // src: GUESS (confidence: medium) (read off the code: this -> BSScript__Object)
    OutGuard outSlot;  // src: GUESS (low)
    outSlot.value = 0;
    unsigned count = BSScript_ObjectTypeInfo_GetVariableCount(this->type);  // src: GUESS (medium) element count
    if (count) {
        Struct_14148fa10_slot* slot = (Struct_14148fa10_slot*)&((Struct_14148fa10_self*)this)->variables;  // src: GUESS (high) first variant slot
        unsigned remaining = count;  // src: GUESS (high) loop counter
        for (;;) {
            unsigned tag = *(unsigned*)slot;  // src: GUESS (medium) low dword of the variant
            unsigned kind;  // src: GUESS (low)
            unsigned long long raw;  // src: GUESS (low) full 8-byte variant payload
            if (tag < 0x10u) {
                kind = tag;
                raw = tag;
            } else if (tag - 0xBu <= 4u) {
                raw = tag;
                kind = 0xBu;
            } else {
                raw = *(unsigned long long*)slot;
                kind = (raw & 1) ? 0xBu : 1u;
            }
            if (kind == 0) goto L35;
            if ((unsigned)raw - 0xBu > 4u) {
                unsigned kind2;  // src: GUESS (low) secondary kind
                if (tag < 0x10u) {
                    kind2 = tag;
                } else {
                    if (tag & 1) goto L21;
                    kind2 = 1;
                }
                if (kind2 != 1) goto L22;
            }
        L21:
            if (slot->payload == 0) goto L35;
        L22: {
            unsigned long long wide;  // src: GUESS (low) widened tag
            unsigned tagCopy = tag;  // src: GUESS (low) copy of tag
            if (tagCopy - 0xBu <= 4u ||
                (wide = tagCopy, tagCopy >= 0x10u) && ((wide = *(unsigned long long*)slot) & 1)) {
                Struct_1414d3850** ptr = (Struct_1414d3850**)BSScript_Variable_AsArrayReference(slot);  // src: GUESS (medium) object pointer in slot
                BSScript_Array_ClearElements(*ptr);
            } else {
                if ((unsigned)wide >= 0x10u) {
                    bool isTagged = tagCopy >= 0x10u && (tagCopy & 1);  // src: GUESS (low)
                    tagCopy = 1;
                    if (isTagged) tagCopy = 0xBu;
                }
                if (tagCopy == 1)
                    BSScript_Variable_FromObject_90830(slot, &outSlot.value);  // src: GUESS (low)
            }
        }
        L35:
            ++slot;
            if (--remaining == 0) break;
        }
    }
}

// sub_14148fb60  name: BSScript::Object::SetHandle  // src: FO4_PDB (order: between 14148f350 and 1414915c0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 159, here 159)
// sub_14148fb60: spin-lock acquire (sets bit31 of +0x28 via CMPXCHG), swap pointer at +0x20 through global vtable, release.
void BSScript__Object::SetHandle(void* newPtr__p) {
    SKD_FN(14148fb60);
    Struct_14148fb60_lock* lock /* src: GUESS (medium) */ = (Struct_14148fb60_lock*)this;
    Opaque_14148fb60_newPtr* newPtr /* src: GUESS (low) */ = (Opaque_14148fb60_newPtr*)newPtr__p;
    unsigned int spinCount = 0;  // src: GUESS (medium)
    int oldFlags;  // src: GUESS (medium)
    long prevFlags;  // src: GUESS (medium)
    do {
        while (1) {
            oldFlags = lock->refCountAndHandleLock;
            if (oldFlags >= 0)
                break;
            // spin with backoff: Sleep(0) for the first 10000 tries, then Sleep(1)
            if (spinCount >= 0x2710) {
                Sleep(1);
            } else {
                ++spinCount;
                Sleep(0);
            }
        }
        prevFlags = _InterlockedCompareExchange((volatile long*)&lock->refCountAndHandleLock, (unsigned int)oldFlags | 0x80000000u, oldFlags);
    } while (oldFlags != prevFlags);
    // full barrier after taking the lock, before touching the protected pointer
    _mm_mfence();
    if ((unsigned int)oldFlags > 1) {
        (*(SkyrimScript__HandlePolicy**)&BSScript_Object_pHandlePolicy)->PersistHandle((uint64_t)newPtr);
        ((void* (*)(void*, void*))(*(SkyrimScript__HandlePolicy_vtbl**)(*(SkyrimScript__HandlePolicy**)&BSScript_Object_pHandlePolicy))->ReleaseHandle)((*(SkyrimScript__HandlePolicy**)&BSScript_Object_pHandlePolicy), lock->handleHandle);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    lock->handleHandle = newPtr;
    // barrier so the new pointer is visible before the lock word is released
    _mm_mfence();
    lock->refCountAndHandleLock = oldFlags;
}

// sub_14148f3c0  name: BSScript::Object::LockForReset  // src: FO4_PDB (?LockForReset@Object@BSScript@@AEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 7.3 above the next one)
// sub_14148f3c0: atomically set bit 0 of the dword at node+0x18.
void BSScript__Object::LockForReset() {
    SKD_FN(14148f3c0);
    Struct_14148f3c0_node* node /* src: GUESS (medium) */ = (Struct_14148f3c0_node*)this;
    _m_prefetchw(&node->lockStructure);
    long cur;  // src: GUESS (medium)
    long prev;  // src: GUESS (medium)
    do {
        cur = node->lockStructure;
        prev = _InterlockedCompareExchange((volatile long*)&node->lockStructure, cur | 1, cur);
    } while (cur != prev);
}

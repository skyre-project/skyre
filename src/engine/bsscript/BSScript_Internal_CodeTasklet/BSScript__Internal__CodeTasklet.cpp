// BSScript__Internal__CodeTasklet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__CodeTasklet.h
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScriptBitStreamCursor.h"
#include "types/Struct_1414ce5e0.h"
#include "types/MemoryManager.h"
#include "types/Struct_14149c7d0.h"
#include "types/SkyrimScript__Logger.h"
#include "types/BSScript__Internal__CodeTasklet.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSMemStorage.h"
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_read_bits_read_bits: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_read_bits_read_bits {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1414ce660_1414ce660_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414ce660_1414ce660_el {
    unsigned char bitWord[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1414ce660_p2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_1414ce660_p2 {
    unsigned char _pad_0[0x8];
    unsigned long long nextWord;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1414ce660_p2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414ce660_p2_el {
    unsigned char bitWord[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1414d5f10_p_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d5f10_p_el {
    unsigned char element[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1414d5f10_p_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d5f10_p_el_b {
    unsigned char element[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1414ce660_topFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ce660_topFrame {
    unsigned char _pad_0[0x20];
    unsigned int bitPosition;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ce660_topFrame) == 0x24, "Struct_1414ce660_topFrame layout");
}

namespace {
// Struct_1414ce660_stack: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ce660_stack {
    unsigned char _pad_0[0x70];
    unsigned long long returnValue;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ce660_stack) == 0x78, "Struct_1414ce660_stack layout");
}

namespace {
// Struct_1414cf440_topFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cf440_topFrame {
    unsigned char _pad_0[0x18];
    char* typeInfo;                        // 18  src: GUESS (low)
    unsigned int instructionOffset;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned long long self;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cf440_topFrame) == 0x30, "Struct_1414cf440_topFrame layout");
}

namespace {
// Struct_1414cf440_elemArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cf440_elemArray {
    unsigned char _pad_0[0x8];
    char* elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cf440_elemArray) == 0x10, "Struct_1414cf440_elemArray layout");
}

namespace {
// Struct_1414cfb10_bitStream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cfb10_bitStream {
    unsigned char _pad_0[0x8];
    unsigned int bitOffset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cfb10_bitStream) == 0xC, "Struct_1414cfb10_bitStream layout");
}

namespace {
// Struct_1414d5f10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d5f10_p {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d5f10_p) == 0x14, "Struct_1414d5f10_p layout");
}

namespace {
struct Struct_1414d6330_obj;
}
namespace {
// Struct_1414d6330_stack: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d6330_stack {
    unsigned char _pad_0[0x60];
    Struct_1414d6330_obj* top;  // 60  // src: FO4_PDB (confidence: high) (BSScript::Stack::pTop)
};
static_assert(sizeof(Struct_1414d6330_stack) == 0x68, "Struct_1414d6330_stack layout");
}

namespace {
// Struct_1414ce660_v47: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ce660_v47 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ce660_v47) == 0x18, "Struct_1414ce660_v47 layout");
}

namespace {
// Struct_1414cf440_curRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cf440_curRef {
    unsigned char _pad_0[0x10];
    char* parentRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414cf440_curRef) == 0x18, "Struct_1414cf440_curRef layout");
}

namespace {
struct Struct_1414d6330_refData;
}
namespace {
// Struct_1414d6330_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d6330_obj {
    unsigned char _pad_0[0x10];
    Struct_1414d6330_refData* refData;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x24];
    unsigned char instructionsValid[0x4];  // 3C  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::StackFrame::bInstructionsValid)
};
static_assert(sizeof(Struct_1414d6330_obj) == 0x40, "Struct_1414d6330_obj layout");
}

namespace {
// Struct_1414d5f10_sa: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d5f10_sa {
    void* chars;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d5f10_sa) == 0x8, "Struct_1414d5f10_sa layout");
}

// Opaque_1414ce660_defVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ce660_defVal;

namespace {
// Struct_1414ce660_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ce660_p {
    unsigned long long currentWord;           // 00  src: GUESS (medium)
    unsigned long long nextWord;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ce660_p) == 0x10, "Struct_1414ce660_p layout");
}

namespace {
// Struct_1414cf2f0_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414cf2f0_buf {
    unsigned long long capacity;           // 00  src: GUESS (medium)
    unsigned long long begin;           // 08  src: GUESS (medium)
    unsigned long long head;            // 10  // src: FO4_PDB (confidence: medium) (BSStorageDefs::StreamBuffer::pHead)
};
static_assert(sizeof(Struct_1414cf2f0_buf) == 0x18, "Struct_1414cf2f0_buf layout");
}

namespace {
// Struct_1414d6330_refData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d6330_refData {
    unsigned char _pad_0[0x8];
    long refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x3C];
    unsigned int instructionDataBitCount;                 // 48  src: GUESS (medium)
    unsigned char jumpBitCount;                // 4C  src: GUESS (medium)
    unsigned char _pad_4D[0x1];
    unsigned char varBitCount;                // 4E  src: GUESS (medium)
    unsigned char memberVarBitCount;                // 4F  src: GUESS (medium)
    unsigned long long listPtr;           // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1414d6330_refData) == 0x58, "Struct_1414d6330_refData layout");
}
extern "C" char DAT_141b2bd88[];
namespace {
struct IAllocatorFunctor;
struct Variant;
struct OW {
    uint64_t p;
    uint64_t b;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
struct BSStringPool__Entry;
struct Struct_14149e920;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
namespace {
struct IAllocatorFunctor_1414ce660;
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_1414ce660* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct Variant_1414ce660;
}
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_ErrorLogger_PostError_99d90(char* self, void* a, unsigned kind);  // 141499d90
extern "C" void BSScript_FormatError_9ab10(Struct_14149e920* frameCtx, const char* message, int sevLevel, char* dst, unsigned BufferCount);  // 14149ab10
extern "C" unsigned long long BSScript_ByteCode_Argument_ReadBitStream(unsigned* param_1, long long* param_2, unsigned param_3, unsigned param_4);  // 1414a23a0
extern "C" void BSScript_Internal_VirtualMachine_QueueReturn(char* self, char* req);  // 1414b9b10
extern "C" int sub_1414b9dc0(char* self, char* other);
extern "C" int BSScript_Internal_VirtualMachine_AttemptFunctionCall(char* self, char* stack, void* callInfo, bool a4);  // 1414ba380
extern "C" bool BSScript_Internal_VirtualMachine_AttemptFunctionReturn(char* self, char* frame, char useParent, char defer);  // 1414bae50
extern "C" void BSScript_Internal_CodeTasklet_HandleIAdd(char* self, OW* akArgStream);  // 1414cfd70
extern "C" void BSScript_Internal_CodeTasklet_HandleFAdd(char* self, OW* a2);  // 1414d0030
extern "C" void BSScript_Internal_CodeTasklet_HandleISubtract(char* self, OW* stream);  // 1414d0310
extern "C" void BSScript_Internal_CodeTasklet_HandleFSubtract(char* self, OW* a2);  // 1414d05d0
extern "C" void BSScript_Internal_CodeTasklet_HandleIMultiply(char* self, OW* a2);  // 1414d08b0
extern "C" void BSScript_Internal_CodeTasklet_HandleFMultiply(char* self, OW* stream);  // 1414d0b70
extern "C" void BSScript_Internal_CodeTasklet_HandleIDivide(char* self, OW* cursor);  // 1414d0e50
extern "C" void BSScript_Internal_CodeTasklet_HandleFDivide(char* self, OW* stream);  // 1414d1120
extern "C" void BSScript_Internal_CodeTasklet_HandleIMod(char* self, OW* cursor);  // 1414d1410
extern "C" void BSScript_Internal_CodeTasklet_HandleINegate(char* self, OW* cursor);  // 1414d1820
extern "C" void BSScript_Internal_CodeTasklet_HandleFNegate(char* self, OW* stream);  // 1414d1a10
extern "C" void BSScript_Internal_CodeTasklet_HandleCompareLTE(char* self, OW* a2);  // 1414d23f0
extern "C" void BSScript_Internal_CodeTasklet_HandleCompareGTE(char* self, OW* insn);  // 1414d29b0
extern "C" void BSScript_Internal_CodeTasklet_HandleStrCat(char* self, OW* a2);  // 1414d3140
extern "C" void BSScript_Internal_CodeTasklet_HandleArrayCreate(char* self, OW* a2);  // 1414d3470
extern "C" void BSScript_Internal_CodeTasklet_HandleArrayLength(char* self, OW* stream);  // 1414d3850
extern "C" void BSScript_Internal_CodeTasklet_HandleArrayGetElement(char* self, OW* stream);  // 1414d3a80
extern "C" void BSScript_Internal_CodeTasklet_HandleArraySetElement(char* self, OW* stream);  // 1414d3df0
extern "C" void BSScript_Internal_CodeTasklet_OpArrayFindElement(char* self, OW* cursor, bool fromEnd);  // 1414d4020
extern "C" bool BSScript_Internal_CodeTasklet_SetVariable_d45c0(BSScript__Internal__CodeTasklet* self, int* op, unsigned long long* src, bool allowNone, bool indexed, int index);  // 1414d45c0
extern "C" char BSScript_Internal_CodeTasklet_CastAndSetVariable(long long* self, void* a2, void* a3);  // 1414d4cc0
extern "C" unsigned long long BSScript_Internal_CodeTasklet_ConvertArgument(long long self, unsigned* arg, unsigned long long jsonOut);  // 1414d54c0
extern "C" bool BSScript_Internal_CodeTasklet_IsTrue(BSScript__Internal__CodeTasklet* self, unsigned* variant);  // 1414d5d40
extern "C" void BSScript_Internal_CodeTasklet_SetupFromStack(char* self, OW* a2);  // 1414d6330
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417ad9c0(void);
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Op {
    unsigned type;
    unsigned pad;
    uint64_t val;
    __forceinline Op() {
        *(uint64_t*)&type = 0;
        *(uint64_t*)&((uint32_t*)this)[1] = 0;
    }
    __forceinline ~Op() {
        if ((unsigned)(type - 1) <= 1) {
            BSFixedString_Release((clib::BSFixedString*)(&pad));
        }
    }
};

struct Variant_1414ce660 {
    uint64_t t;
    uint64_t v;
    __forceinline Variant_1414ce660() {
        t = 0;
        *(unsigned*)&t = 0;
        v = 0;
    }
    __forceinline Variant_1414ce660(bool b) {
        uint64_t tmp = 0;
        *(unsigned*)&tmp = 5;
        t = tmp;
        v = b ? 1 : 0;
    }
    __forceinline ~Variant_1414ce660() {
        BSScript_Variable_Cleanup(this);
    }
};

struct SmartPtr {
    char* p;
    __forceinline SmartPtr(char* a) : p(a) {
        _InterlockedIncrement((volatile long*)&((Struct_p_a0_2*)a)->unk08[0]);
    }
    __forceinline ~SmartPtr() {
        char* c = p;
        if (c) refs::Release((refs::CountedObject*)c);  // retail 0x1414ceeb7..854: edx = old refcount == 1 = deleting-dtor flag
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct IAllocatorFunctor_1414ce660 {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor_1414ce660(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor_1414ce660() {}
};

}
typedef unsigned long long u64;
struct Variant_1414cf440;
extern "C" void* BSScript_ByteCode_Argument_GetStringLiteral(void* tok, void* out);  // 1414a2180
extern "C" __int64 BSScript_ByteCode_Argument_SkipBitStream(__int64* stream, unsigned int fixedWidth, unsigned int altWidth);  // 1414a28c0
extern "C" char BSScript_Variant_IsObjectRef(void* a5, void* obj);  // 1414d66d0
extern "C" bool BSScript_Variant_IsNoneOrNullObject(unsigned long long* variant);  // 1414d65f0
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* typeCodePtr);  // 141490780
extern "C" long long BSTSmartPointer_CopyAssign(long long holder, void* dest);  // 1414d6680
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSScript_ObjectTypeInfo_dtor(void* p);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char BSTArray_T_SetSize(void* arr, unsigned n);  // 1409d5630
namespace {
#pragma pack(push, 1)
struct Tok {  // packed token: type dword then a pointer-sized payload at +4
    unsigned t;
    u64 v;
    unsigned pad;
};
#pragma pack(pop)
struct Cursor {
    u64* ptr;
    u64 bit;
};

inline void tok_zero(Tok& k) {
    k.t = 0;
    k.v = 0;
}
inline void tok_release(Tok& k) {
    if (k.t - 1 <= 1)
        BSFixedString_Release((clib::BSFixedString*)((char*)&k + 4));
}
inline u64 read_bits(Cursor& c, unsigned n, u64 mask) {
    u64* p = c.ptr;
    u64 b = c.bit;
    u64 end = b + n;
    u64 v = *p >> (b & 0x3f);
    if (end > 0x40)
        v += ((Struct_read_bits_read_bits*)p)->unk08 << ((0x40 - b) & 0x3f);
    c.bit = end & 0x3f;
    c.ptr = p + (end >> 6);
    return v & mask;
}
inline void rc_release(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor(p);
        operator_delete_sized(p, 0x38);
    }
}
}
// sub_1414cfb10: decode one bit-packed opcode step from a2's bit stream and dispatch on its class.
struct Variant_1414cfb10;
extern "C" unsigned long long BitReader_ReadBits(void* s, unsigned long long n);  // 1414a3ab0
namespace {

#pragma pack(push, 4)
struct Operand {
    unsigned int type;
    unsigned long long val;
    __forceinline Operand() : type(0), val(0) {}
    __forceinline ~Operand() {
        if (type - 1 <= 1) {
            BSFixedString_Release((clib::BSFixedString*)(&val));
        }
    }
};
#pragma pack(pop)

struct Variant_1414d1e60 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_1414d1e60() {
        type = 0;
        *(unsigned int*)&type = 0;
        val = 0;
    }
    __forceinline explicit Variant_1414d1e60(bool b) {
        unsigned long long t = 0;
        *(unsigned int*)&t = 5;
        type = t;
        val = b ? 1 : 0;
    }
    __forceinline ~Variant_1414d1e60() {
        BSScript_Variable_Cleanup(this);
    }
};

}
extern "C" int BSScript_GetBaseTypeId(void* v);  // 1414cb060
#pragma pack(push, 4)
namespace {

// decoded instruction operand: kind, then a (string) payload that is released for kinds 1 and 2
struct Operand_1414d2110 {
    unsigned kind;
    void* str;
    __forceinline Operand_1414d2110() : kind(0), str(0) {}
    __forceinline ~Operand_1414d2110() {
        if (kind - 1 <= 1)
            BSFixedString_Release((clib::BSFixedString*)(&str));
    }
};

}
#pragma pack(pop)
namespace {

struct Var {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Var() : d0(0), d1(0) {}
    __forceinline ~Var() { BSScript_Variable_Cleanup(this); }
};

}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char** DAT_1433d3750;
extern "C" long long* BSScript_Variable_AsArrayReference(unsigned* variant);  // 1414909a0
extern "C" char** BSScript_Variable_AsStringReference(unsigned* variant);  // 141490600
extern "C" long long BSScript_Object_GetHandle(long long obj);  // 14148e250
extern "C" int BSScript_Variant_GetInt(unsigned* variant, long long ctx);  // 1414d6530
extern "C" float BSScript_Internal_VMValue_GetFloat(unsigned* variant, long long ctx);  // 1414d6570
extern "C" unsigned char BSScript_Internal_IsVariantTrue(unsigned* variant, long long ctx);  // 1414d65b0
extern "C" void BSScript_Array_dtor(void* arr);  // 14149bce0
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
namespace {
// Reference to a ref-counted array payload: increments on construction, releases (and frees) on destruction.
struct ArrRef {
    char* p;
    void Release() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            BSScript_Array_dtor(p);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, 0);
        }
    }
};

// Holds the array's recursive owner lock for the duration of the element walk.
struct OwnerLock {
    unsigned* l;  // -> {thread id, recursion count}
    explicit OwnerLock(unsigned* p) : l(p) { BSRecursiveLock_Lock(l, 0); }
    ~OwnerLock() {
        _mm_lfence();
        if (l[0] == GetCurrentThreadId()) {
            if (l[1] == 1) {
                l[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&l[1]);
            }
        }
    }
};
}
extern "C" int BSScript_Stack_GetPageForFrame(void* a, void* b);  // 14149e7f0
namespace {
struct OW_1414d6330 {
    unsigned long long lo, hi;
};

struct RefHold {
    char* p;
    RefHold() : p(0) {}
    ~RefHold() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};
}
extern "C" char DAT_141b29810[];
struct BSScriptBitStreamCursor;
struct BSScript__ErrorLogger;
namespace {
struct Variant_1414cfd70;
}
// 1414a23a0
namespace {

#pragma pack(push, 4)
struct Operand_1414cfd70 {
    unsigned type;
    void* val;

    __forceinline Operand_1414cfd70() : type(0), val(nullptr) {}
    __forceinline ~Operand_1414cfd70() {
        if ((unsigned)(type - 1) <= 1u) {
            ((void (*)(void* p))BSFixedString_Release)(&val);
        }
    }
};
#pragma pack(pop)

struct TypeInfo {
    uintptr_t type;

    __forceinline TypeInfo(uintptr_t t) : type(t) {}

    __forceinline unsigned GetRawType() const {
        unsigned eax = type;
        if (eax < 0x10u)
            return eax;
        bool isArr = (eax - 11u <= 4u) || ((type & 1u) != 0);
        return isArr ? 11u : 1u;
    }

    __forceinline bool operator==(const TypeInfo& rhs) const {
        return type == rhs.type;
    }
    __forceinline bool operator!=(const TypeInfo& rhs) const {
        return type != rhs.type;
    }
};

struct Variant_1414cfd70 {
    TypeInfo type;
    uint64_t data;

    __forceinline Variant_1414cfd70() : type(0), data(0) {
        *(unsigned*)&type.type = 0;
        data = 0;
    }

    __forceinline Variant_1414cfd70(int v) : type(0), data(0) {
        type = TypeInfo(3);
        *(int*)&data = v;
    }

    __forceinline ~Variant_1414cfd70() {
        BSScript_Variable_Cleanup(this);
    }

    __forceinline int GetInt() const {
        return (type.GetRawType() == 3u) ? (int)data : 0;
    }
};

}
struct BSScript__Internal__CodeTasklet;
struct Variant_1414d0e50;
// 1414a23a0
namespace {

#pragma pack(push, 4)
struct Operand_1414d0e50 {
    unsigned kind;
    char* str;

    __forceinline Operand_1414d0e50() : kind(0), str(nullptr) {}
    __forceinline ~Operand_1414d0e50() {
        if (kind - 1 <= 1) {
            ((void (*)(void* str))BSFixedString_Release)(&str);
        }
    }
};
#pragma pack(pop)

struct TypeInfo_1414d0e50 {
    uint64_t raw;

    __forceinline TypeInfo_1414d0e50(uint64_t r) : raw(r) {}

    __forceinline uint32_t GetUnmangledRawType() const {
        uint32_t t = raw;
        if (t < 0x10) {
            return t;
        }
        bool isArray = ((t - 11 <= 4) || ((raw & 1) != 0));
        return isArray ? 11u : 1u;
    }
};

struct Variable {
    uint64_t type;
    uint64_t data;

    __forceinline Variable() : type(0) {
        *(uint32_t*)&type = 0;
        data = 0;
    }
    __forceinline ~Variable() {
        BSScript_Variable_Cleanup(this);
    }

    __forceinline int32_t GetSInt() const {
        return TypeInfo_1414d0e50(type).GetUnmangledRawType() == 3 ? (int32_t)data : 0;
    }

    __forceinline void SetSInt(int32_t v) {
        TypeInfo_1414d0e50 ti(0);
        *(uint32_t*)&ti.raw = TypeInfo_1414d0e50(type).GetUnmangledRawType();
        type = ti.raw;
        data = (uint32_t)v;
    }
};

}
struct Variant_1414d1410;
// 1414a23a0
namespace {

#pragma pack(push, 4)
struct Operand_1414d1410 {
    unsigned type;
    char* str;
    unsigned pad;

    __forceinline Operand_1414d1410() : type(0), str(0) {}
    __forceinline ~Operand_1414d1410() {
        if (type - 1 <= 1) {
            ((void (*)(void* str))BSFixedString_Release)(&str);
        }
    }
};
#pragma pack(pop)

struct TypeInfo_1414d1410 {
    unsigned long long rawType;

    __forceinline TypeInfo_1414d1410(unsigned long long t) : rawType(0) {
        *(unsigned*)&rawType = t;
    }

    __forceinline unsigned GetUnmangledRawType() const {
        unsigned t = rawType;
        if (t < 0x10) {
            return t;
        }
        bool isArray = ((t - 11) <= 4) || ((t & 1) != 0);
        return isArray ? 11u : 1u;
    }
};

struct Variable_1414d1410 {
    TypeInfo_1414d1410 type;
    unsigned long long data;

    __forceinline Variable_1414d1410() : type(0), data(0) {}
    __forceinline ~Variable_1414d1410() {
        BSScript_Variable_Cleanup(this);
    }

    __forceinline int GetSInt() const {
        if (type.GetUnmangledRawType() == 3) {
            return data;
        }
        return 0;
    }

    __forceinline void SetSInt_1414d1410(int v) {
        BSScript_Variable_Cleanup(this);
        type = TypeInfo_1414d1410(3);
        *(int*)&data = v;
    }
};

}
namespace {
struct BSScript__Internal__CodeTasklet_1414d1820;
struct Variant_1414d1820;
}
// 1414d54c0
namespace {

struct BSScript__Internal__CodeTasklet_1414d1820 {
    char pad00[0x10];
    long long vm;
    long long pad18;
    char* log;
    char pad28[0x15];
    unsigned char flag3D;
    unsigned char flag3E;
};

#pragma pack(push, 4)
struct Operand_1414d1820 {
    unsigned int type;
    char* str;
    unsigned int pad;

    __forceinline Operand_1414d1820() : type(0), str(nullptr) {}
    __forceinline ~Operand_1414d1820() {
        if (type - 1 <= 1) {
            ((void (*)(void* str))BSFixedString_Release)(&str);
        }
    }
};
#pragma pack(pop)

struct TypeInfo_1414d1820 {
    unsigned long long data;
    __forceinline TypeInfo_1414d1820(unsigned int t) : data(0) {
        *(unsigned int*)&data = t;
    }
};

struct Variant_1414d1820 {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant_1414d1820() : type(0), val(0) {
        *(unsigned int*)&type = 0;
    }
    __forceinline Variant_1414d1820(int v) {
        TypeInfo_1414d1820 ti(3);
        type = ti.data;
        val = (unsigned int)v;
    }
    __forceinline ~Variant_1414d1820() {
        BSScript_Variable_Cleanup(this);
    }
    __forceinline unsigned int GetRawType() const {
        unsigned int t = type;
        if (t >= 0x10) {
            bool isArr = ((t - 11) <= 4) || ((t & 1) != 0);
            return isArr ? 11u : 1u;
        }
        return t;
    }
    __forceinline int GetInt() const {
        if (GetRawType() == 3) {
            return val;
        }
        return 0;
    }
};

}
namespace {
// Struct_1414d2c90_words: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d2c90_words {
    unsigned long long lowWord;           // 00  src: GUESS (low)
    unsigned long long highWord;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414d2c90_words) == 0x10, "Struct_1414d2c90_words layout");
}
namespace {
// Struct_1414d2c90_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d2c90_cursor {
    void* words;                        // 00  src: GUESS (medium)
    unsigned long long bitOffset;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414d2c90_cursor) == 0x10, "Struct_1414d2c90_cursor layout");
}
namespace {
// Struct_1414d2c90_reader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::Internal::CodeTasklet at the same offsets
struct Struct_1414d2c90_reader {
    unsigned char _pad_0[0x3C];
    unsigned char jumpBitCount;  // 3C
    unsigned char _pad_3D[0xB];
    unsigned long long instructionDataStart;  // 48
};
static_assert(sizeof(Struct_1414d2c90_reader) == 0x50, "Struct_1414d2c90_reader layout");
}
namespace {
// Struct_1414d2fa0_topFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d2fa0_topFrame {
    unsigned char _pad_0[0x20];
    unsigned int bitPosition;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d2fa0_topFrame) == 0x24, "Struct_1414d2fa0_topFrame layout");
}
struct OW_1414d2fa0;
namespace {
struct RefGuard {
    void* p;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct Pair {
    long long lo;
    long long hi;
};
}
struct Variant_1414d3090;
extern "C" char BSScript_Internal_CodeTasklet_ReturnFromFunction(BSScript__Internal__CodeTasklet* self, void* arReturnValue, void* arOutNextInstruction);  // 1414cfa90
#pragma pack(push, 1)
namespace {
struct LocPack {
    unsigned st;
    unsigned long long v8;
};
#pragma pack(pop)

}

// sub_1414ce5e0  name: BSScript::Internal::CodeTasklet::CodeTasklet  // src: FO4_PDB (BSScript::Internal::CodeTasklet::CodeTasklet, vtref sim 0.89)
BSScript__Internal__CodeTasklet* BSScript__Internal__CodeTasklet::CodeTasklet(void* stack /* src: GUESS (medium) */, void* vm /* src: GUESS (medium) */, SkyrimScript__Logger* errorLogger /* src: GUESS (medium) */) {
    SKD_FN(1414ce5e0);
    Struct_1414ce5e0* owner = (Struct_1414ce5e0*)stack;  // src: GUESS (low)
    this->_refCount = 0;
    (*(void**)this) = BSScript_Internal_CodeTasklet_vftable;
    this->stack = stack;
    this->vm = (BSScript__Internal__VirtualMachine*)vm;
    this->errorLogger = errorLogger;
    this->resumeReason = 2;
    BSScript__Internal__CodeTasklet* prev = (BSScript__Internal__CodeTasklet*)owner->owningTasklet;  // src: GUESS (low)
    if (((void*)this) != (void*)prev) {
        // take a reference when this this becomes the owner's current one
        _InterlockedIncrement((volatile long*)&this->_refCount);
        owner->owningTasklet = this;
        if (prev) {
            // last reference dropped: destroy the previous this
            if (_InterlockedExchangeAdd((volatile long*)&prev->_refCount, -1) == 1)
                prev->__vecDelDtor(1);
        }
    }
    return this;
}

// sub_1414ce660  name: BSScript::Internal::CodeTasklet::Process  // src: LE_MAP (?Process@CodeTasklet@Internal@BSScript@@UAEXXZ, matched by unique string "Unimplemented opcode %u - aborting function")
// locals: src: GUESS (confidence: medium) (named from their use)
// Papyrus bytecode VM instruction dispatch and step loop (sub_1414ce660)
void BSScript__Internal__CodeTasklet::RunOpcodes() {
    SKD_FN(1414ce660);
    TagScope tag(0x15);

    OW cursor;  // src: GUESS (medium) (bytecode read cursor, bit position in p/b)
    cursor.p = 0;
    cursor.b = 0;
    BSScript_Internal_CodeTasklet_SetupFromStack((char*)this, &cursor);

    int state = this->resumeReason;
    if (state == 3) {
        this->ExecuteNextOpcode((unsigned long long*)&cursor);
        this->resumeReason = 0;
    } else if (state == 2 || state == 5 || state == 4 || state == 1) {
        this->resumeReason = 0;
    }

    bool shouldContinue = true;
    for (unsigned i = 0; i < 0x64; ++i) {
        unsigned dataStart = *(unsigned*)&this->instructionDataStart;
        unsigned bitPosition = (unsigned)cursor.b + 8 * ((unsigned)cursor.p - dataStart);
        Struct_1414ce5e0* ctx10 = (Struct_1414ce5e0*)this->stack;
        if (ctx10->unk6C == 1) {
            ((Struct_1414ce660_topFrame*)this->topFrame)->bitPosition = bitPosition;
            sub_1414b9dc0((char*)this->vm, (char*)this->stack);
            return;
        }

        if (bitPosition < this->instructionDataBitCount) {
            uint64_t b = cursor.b;
            u64 nextBit = b + 6;
            Struct_1414ce660_p* p = (Struct_1414ce660_p*)cursor.p;
            uint64_t sum = p->currentWord >> (uint8_t)b;
            if (nextBit > 0x40) {
                sum += p->nextWord << (0x40 - (uint8_t)b);
            }
            unsigned opcode = (unsigned)sum & 0x3F;
            uint64_t bitInWord = nextBit & 0x3F;
            cursor.b = bitInWord;
            uint64_t nextWord = (unsigned long long)&((Struct_1414ce660_1414ce660_el*)p)[(nextBit >> 6)];
            cursor.p = nextWord;

            switch (opcode) {
            case 0:
                break;
            case 1:
                BSScript_Internal_CodeTasklet_HandleIAdd((char*)this, &cursor);
                break;
            case 2:
                BSScript_Internal_CodeTasklet_HandleFAdd((char*)this, &cursor);
                break;
            case 3:
                BSScript_Internal_CodeTasklet_HandleISubtract((char*)this, &cursor);
                break;
            case 4:
                BSScript_Internal_CodeTasklet_HandleFSubtract((char*)this, &cursor);
                break;
            case 5:
                BSScript_Internal_CodeTasklet_HandleIMultiply((char*)this, &cursor);
                break;
            case 6:
                BSScript_Internal_CodeTasklet_HandleFMultiply((char*)this, &cursor);
                break;
            case 7:
                BSScript_Internal_CodeTasklet_HandleIDivide((char*)this, &cursor);
                break;
            case 8:
                BSScript_Internal_CodeTasklet_HandleFDivide((char*)this, &cursor);
                break;
            case 9:
                BSScript_Internal_CodeTasklet_HandleIMod((char*)this, &cursor);
                break;
            case 0xA: {
                Op resultOp;
                Op firstOp;
                bool resultDecoded = (uint8_t)BSScript_ByteCode_Argument_ReadBitStream(&resultOp.type, (long long*)&cursor, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount) != 0;
                bool argsDecoded = (uint8_t)BSScript_ByteCode_Argument_ReadBitStream(&firstOp.type, (long long*)&cursor, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount) && resultDecoded;
                Variant_1414ce660 conditionVariant;
                if (argsDecoded && (uint8_t)BSScript_Internal_CodeTasklet_ConvertArgument((long long)this, &firstOp.type, (unsigned long long)&conditionVariant)) {
                    bool isConditionTrue = BSScript_Internal_CodeTasklet_IsTrue(this, (unsigned*)&conditionVariant);
                    Variant_1414ce660 negatedCondition(!isConditionTrue);
                    BSScript_Internal_CodeTasklet_SetVariable_d45c0(this, (int*)&resultOp, (unsigned long long*)&negatedCondition, false, false, 0);
                }
                break;
            }
            case 0xB:
                BSScript_Internal_CodeTasklet_HandleINegate((char*)this, &cursor);
                break;
            case 0xC:
                BSScript_Internal_CodeTasklet_HandleFNegate((char*)this, &cursor);
                break;
            case 0xD: {
                Op assignTarget;
                Op assignSource;
                bool targetDecoded = (uint8_t)BSScript_ByteCode_Argument_ReadBitStream(&assignTarget.type, (long long*)&cursor, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount) != 0;
                if ((uint8_t)BSScript_ByteCode_Argument_ReadBitStream(&assignSource.type, (long long*)&cursor, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount) && targetDecoded) {
                    Variant_1414ce660 assignedVariant;
                    unsigned long long* src;
                    bool allowNone;
                    if ((uint8_t)BSScript_Internal_CodeTasklet_ConvertArgument((long long)this, &assignSource.type, (unsigned long long)&assignedVariant)) {
                        allowNone = true;
                        src = (unsigned long long*)&assignedVariant;
                    } else {
                        src = (unsigned long long*)BSScript_GetNoneVariable();
                        allowNone = false;
                    }
                    BSScript_Internal_CodeTasklet_SetVariable_d45c0(this, (int*)&assignTarget, src, allowNone, false, 0);
                }
                break;
            }
            case 0xE: {
                Op castTarget;
                Op castSource;
                bool isCastTargetDecoded = (uint8_t)BSScript_ByteCode_Argument_ReadBitStream(&castTarget.type, (long long*)&cursor, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount) != 0;
                if ((uint8_t)BSScript_ByteCode_Argument_ReadBitStream(&castSource.type, (long long*)&cursor, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount) && isCastTargetDecoded) {
                    Variant_1414ce660 castVariant;
                    if ((uint8_t)BSScript_Internal_CodeTasklet_ConvertArgument((long long)this, &castSource.type, (unsigned long long)&castVariant)) {
                        BSScript_Internal_CodeTasklet_CastAndSetVariable((long long*)this, &castTarget, &castVariant);
                    } else {
                        Opaque_1414ce660_defVal* defVal = (Opaque_1414ce660_defVal*)BSScript_GetNoneVariable();
                        BSScript_Internal_CodeTasklet_SetVariable_d45c0(this, (int*)&castTarget, (unsigned long long*)defVal, false, false, 0);
                    }
                }
                break;
            }
            case 0xF:
                this->OpCompareEq((long long*)&cursor);
                break;
            case 0x10:
                this->OpCompareLT(&cursor);
                break;
            case 0x11:
                BSScript_Internal_CodeTasklet_HandleCompareLTE((char*)this, &cursor);
                break;
            case 0x12:
                this->OpGreaterThan(&cursor);
                break;
            case 0x13:
                BSScript_Internal_CodeTasklet_HandleCompareGTE((char*)this, &cursor);
                break;
            case 0x14: {
                uint64_t jumpBits = *(uint8_t*)&this->jumpBitCount;
                uint64_t* jumpWordPtr = (uint64_t*)cursor.p;
                uint64_t jumpWord = jumpWordPtr[0] >> (uint8_t)bitInWord;
                if (bitInWord + jumpBits > 0x40) {
                    jumpWord += ((Struct_1414ce660_p2*)jumpWordPtr)->nextWord << (0x40 - (uint8_t)bitInWord);
                }
                int64_t jumpTargetBit = jumpWord & ((1ULL << (uint8_t)jumpBits) - 1);
                OW jumpCursor;
                jumpCursor.p = (uint64_t)this->instructionDataStart + 8 * (jumpTargetBit >> 6);
                jumpCursor.b = jumpTargetBit & 0x3F;
                cursor = jumpCursor;
                break;
            }
            case 0x15: {
                Op branchOperand;
                uint8_t isBranchOperandDecoded = BSScript_ByteCode_Argument_ReadBitStream(&branchOperand.type, (long long*)&cursor, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount);
                uint64_t branchJumpBits = *(uint8_t*)&this->jumpBitCount;
                uint64_t cursorBitOffset = cursor.b;
                u64 branchEndBit = cursorBitOffset + branchJumpBits;
                uint64_t* jumpWordPtr = (uint64_t*)cursor.p;
                uint64_t branchRawWord = jumpWordPtr[0] >> (uint8_t)cursorBitOffset;
                if (branchEndBit > 0x40) {
                    branchRawWord += ((Struct_1414ce660_p2*)jumpWordPtr)->nextWord << (0x40 - (uint8_t)cursorBitOffset);
                }
                int64_t branchTargetBit = ((1ULL << (uint8_t)branchJumpBits) - 1) & branchRawWord;
                cursor.b = branchEndBit & 0x3F;
                cursor.p = (unsigned long long)&((Struct_1414ce660_p2_el*)jumpWordPtr)[(branchEndBit >> 6)];
                Variant_1414ce660 branchVariant;
                if (isBranchOperandDecoded && (uint8_t)BSScript_Internal_CodeTasklet_ConvertArgument((long long)this, &branchOperand.type, (unsigned long long)&branchVariant) && BSScript_Internal_CodeTasklet_IsTrue(this, (unsigned*)&branchVariant)) {
                    OW branchCursor;
                    branchCursor.p = (uint64_t)this->instructionDataStart + 8 * (branchTargetBit >> 6);
                    branchCursor.b = branchTargetBit & 0x3F;
                    cursor = branchCursor;
                }
                break;
            }
            case 0x16: {
                Op loopOperand;
                uint8_t isLoopOperandDecoded = BSScript_ByteCode_Argument_ReadBitStream(&loopOperand.type, (long long*)&cursor, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount);
                uint64_t loopJumpBits = *(uint8_t*)&this->jumpBitCount;
                uint64_t cursorBitOffset = cursor.b;
                u64 loopEndBit = cursorBitOffset + loopJumpBits;
                uint64_t* jumpWordPtr = (uint64_t*)cursor.p;
                uint64_t loopRawWord = jumpWordPtr[0] >> (uint8_t)cursorBitOffset;
                if (loopEndBit > 0x40) {
                    loopRawWord += ((Struct_1414ce660_p2*)jumpWordPtr)->nextWord << (0x40 - (uint8_t)cursorBitOffset);
                }
                int64_t loopTargetBit = ((1ULL << (uint8_t)loopJumpBits) - 1) & loopRawWord;
                cursor.b = loopEndBit & 0x3F;
                cursor.p = (unsigned long long)&((Struct_1414ce660_p2_el*)jumpWordPtr)[(loopEndBit >> 6)];
                Variant_1414ce660 loopVariant;
                if (isLoopOperandDecoded && (uint8_t)BSScript_Internal_CodeTasklet_ConvertArgument((long long)this, &loopOperand.type, (unsigned long long)&loopVariant) && !BSScript_Internal_CodeTasklet_IsTrue(this, (unsigned*)&loopVariant)) {
                    OW loopCursor;
                    loopCursor.p = (uint64_t)this->instructionDataStart + 8 * (loopTargetBit >> 6);
                    loopCursor.b = loopTargetBit & 0x3F;
                    cursor = loopCursor;
                }
                break;
            }
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1C:
            case 0x1D: {
                shouldContinue = true;
                unsigned returnBitPosition = (unsigned)(bitInWord - 6) + 8 * ((unsigned)nextWord - dataStart);
                ((Struct_1414ce660_topFrame*)this->topFrame)->bitPosition = returnBitPosition;
                int callResult;
                {
                    SmartPtr smartPtr((char*)this);
                    callResult = BSScript_Internal_VirtualMachine_AttemptFunctionCall((char*)this->vm, (char*)this->stack, &smartPtr, shouldContinue);
                }
                if (callResult == 0) {
                    BSScript_Internal_CodeTasklet_SetupFromStack((char*)this, &cursor);
                } else if (callResult == 1) {
                    OW returnCursor;
                    returnCursor.p = (uint64_t)this->instructionDataStart + 8 * ((uint64_t)returnBitPosition >> 6);
                    returnCursor.b = returnBitPosition & 0x3F;
                    cursor = returnCursor;
                    this->ExecuteNextOpcode((unsigned long long*)&cursor);
                } else if (callResult == 2) {
                    shouldContinue = false;
                }
                break;
            }
            case 0x1A: {
                Op returnOperand;
                Variant_1414ce660 returnVariant;
                unsigned long long* returnSource;
                if ((uint8_t)BSScript_ByteCode_Argument_ReadBitStream(&returnOperand.type, (long long*)&cursor, *(uint8_t*)&this->localVarBitCount, *(uint8_t*)&this->memberVarBitCount) &&
                    (uint8_t)BSScript_Internal_CodeTasklet_ConvertArgument((long long)this, &returnOperand.type, (unsigned long long)&returnVariant)) {
                    returnSource = (unsigned long long*)&returnVariant;
                } else {
                    returnSource = (unsigned long long*)BSScript_GetNoneVariable();
                }
                shouldContinue = false;
                BSScript_Variable_Assign(&((Struct_1414ce660_stack*)this->stack)->returnValue, returnSource);
                Struct_14149c7d0* stack = (Struct_14149c7d0*)(this->stack);
                BSScript__Internal__VirtualMachine* scriptInternalVirtualMachine = this->vm;
                if (stack->frameCount <= 1) {
                    BSScript_Internal_VirtualMachine_QueueReturn((char*)scriptInternalVirtualMachine, (char*)stack);
                } else if (BSScript_Internal_VirtualMachine_AttemptFunctionReturn((char*)scriptInternalVirtualMachine, (char*)stack, 1, 1)) {
                    BSScript_Internal_CodeTasklet_SetupFromStack((char*)this, &cursor);
                    this->ExecuteNextOpcode((unsigned long long*)&cursor);
                    shouldContinue = true;
                }
                break;
            }
            case 0x1B:
                BSScript_Internal_CodeTasklet_HandleStrCat((char*)this, &cursor);
                break;
            case 0x1E:
                BSScript_Internal_CodeTasklet_HandleArrayCreate((char*)this, &cursor);
                break;
            case 0x1F:
                BSScript_Internal_CodeTasklet_HandleArrayLength((char*)this, &cursor);
                break;
            case 0x20:
                BSScript_Internal_CodeTasklet_HandleArrayGetElement((char*)this, &cursor);
                break;
            case 0x21:
                BSScript_Internal_CodeTasklet_HandleArraySetElement((char*)this, &cursor);
                break;
            case 0x22:
                BSScript_Internal_CodeTasklet_OpArrayFindElement((char*)this, &cursor, false);
                break;
            case 0x23:
                BSScript_Internal_CodeTasklet_OpArrayFindElement((char*)this, &cursor, true);
                break;
            default: {
                char Buffer[1024];
                char buffer[1104];
                crt_sprintf_s_18990(Buffer, 0x400, "Unimplemented opcode %u - aborting function", opcode);
                BSScript_FormatError_9ab10((Struct_14149e920*)(*(long long*)&this->stack), Buffer, 2, buffer, 0x400);
                BSScript_ErrorLogger_PostError_99d90((char*)this->errorLogger, buffer, 2);
                goto end_of_code;
            }
            }
        } else {
        end_of_code:
            if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
                crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
                if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
                    BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
                    BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
                    crt_atexit(dtor_1417ad9c0);
                    crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
                }
            }
            shouldContinue = false;
            BSScript_Variable_Assign(&((Struct_1414ce660_stack*)this->stack)->returnValue, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
            Struct_14149c7d0* stack = (Struct_14149c7d0*)(this->stack);
            BSScript__Internal__VirtualMachine* scriptInternalVirtualMachine = this->vm;
            if (stack->frameCount <= 1) {
                BSScript_Internal_VirtualMachine_QueueReturn((char*)scriptInternalVirtualMachine, (char*)stack);
            } else if (BSScript_Internal_VirtualMachine_AttemptFunctionReturn((char*)scriptInternalVirtualMachine, (char*)stack, 1, 1)) {
                BSScript_Internal_CodeTasklet_SetupFromStack((char*)this, &cursor);
                this->ExecuteNextOpcode((unsigned long long*)&cursor);
                shouldContinue = true;
            }
        }

        if (!shouldContinue) {
            return;
        }
    }

    ((Struct_1414ce660_topFrame*)this->topFrame)->bitPosition = (unsigned)cursor.b + 8 * ((unsigned)cursor.p - *(unsigned*)&this->instructionDataStart);
    this->resumeReason = 1;
    BSScript__Internal__VirtualMachine* vmInstance = this->vm;
    SpinLockGuard lockGuard((unsigned*)&vmInstance->funcQueueLock);
    Struct_1414ce660_v47* vmTasks = (Struct_1414ce660_v47*)&vmInstance->vmTasks;
    unsigned queueIndex;
    {
        IAllocatorFunctor_1414ce660 func(((char*)vmTasks));
        queueIndex = BSTArrayBase_AddUninitialized((unsigned*)&vmTasks->count, &func, vmTasks->capacity, 8);
    }
    if (queueIndex != 0xFFFFFFFF) {
        ((char**)vmTasks->entries)[queueIndex] = (char*)this;
    }
}

// sub_1414cf2f0  name: BSScript::Internal::CodeTasklet::SaveTasklet  // src: LE_MAP (?SaveTasklet@CodeTasklet@Internal@BSScript@@QAE_NAAVBSStorage@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414cf2f0: write the byte at this+0x28 to a stream, through the stream's buffer when it has one.
char BSScript__Internal__CodeTasklet::SaveTasklet(BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(1414cf2f0);
    char value = ((char*)this)[0x28];  // src: GUESS (medium)
    typedef int (*WriteFn)(void*, unsigned long long, void*);
    // No buffer (or flag at +0x18 clear): write the byte directly through the stream's Write slot.
    if (!stream->useStreamBuffer || !(char*)stream->streamBuffer)
        return stream->Write(1, (const void*)&value) == 0;
    Struct_1414cf2f0_buf* buf = (Struct_1414cf2f0_buf*)*(unsigned long long**)&stream->streamBuffer;  // src: GUESS (medium)
    int err = 0;  // src: GUESS (medium)
    // Buffer full: flush the pending bytes first, then retry the space check.
    if (buf->begin - buf->head + buf->capacity < 1) {
        if (buf->head != buf->begin) {
            stream->useStreamBuffer = 0;
            err = ((int (*)(void*, unsigned long long, void*))(*(const BSMemStorage_vtbl**)stream)->Write)(stream, buf->head - buf->begin, (void*)buf->begin);
            stream->useStreamBuffer = 1;
            buf = (Struct_1414cf2f0_buf*)*(unsigned long long**)&stream->streamBuffer;
            buf->head = buf->begin;
        }
        if (err) return 0;
        buf = (Struct_1414cf2f0_buf*)*(unsigned long long**)&stream->streamBuffer;
        if (buf->begin - buf->head + buf->capacity < 1) err = 1;
    }
    if (err) return 0;
    buf = (Struct_1414cf2f0_buf*)*(unsigned long long**)&stream->streamBuffer;
    *(char*)buf->head = value;
    buf->head++;
    return 1;
}

// sub_1414cf440  name: BSScript::Internal::CodeTasklet::GetFunctionCallInfo  // src: LE_MAP (?GetFunctionCallInfo@CodeTasklet@Internal@BSScript@@UBE_NAAW4CallType@IFuncCallQuery@23@AAV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AAVBSFixedStringCI@@AAVVariable@3@AAV?$BSScrapArray@VVariable@BSScri..., LE matcher tufill candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414cf440: BSScript save-stream reader -- decodes one packed record from the bit stream held by
// tasklet (data u64* at +0x48, bit length +0x40, cursor index at *(tasklet+0x30)+0x20, bit widths +0x3d/+0x3e).
// A 6-bit tag selects the record kind:
//   0x17 -> *a2 = 0, count(9 bits), 2 tokens -> sub_1414d54c0 into converted, resolves the handle against the
//           object at tasklet+0x18 and stores the reference through referenceSlot;  then reads `count` elements into a6
//   0x18 -> *a2 = 0, copies the cached Variant and rebinds referenceSlot to the cached / parent reference
//   0x19 -> *a2 = 1, builds a "none" Variant, looks a name up through vfunc +0x48 of tasklet+0x18
//   0x1c -> *a2 = 2   (token pair resolved like 0x17, no element array)
//   0x1d -> *a2 = 3   (token pair, count fixed at 1, skips the cursor realign)
// Packed token objects are {u32 type; ptr/str at +4}; types 1 and 2 own a BSFixedString at +4.
// Runs the element-array part under alloc tag 0x17.  Returns success.
unsigned char BSScript__Internal__CodeTasklet::GetFunctionCallInfo_cf440(unsigned* recordKind /* src: GUESS (high) */, char** outRef /* src: GUESS (medium) */, char* outName /* src: GUESS (low) */, void* outVariant /* src: GUESS (medium) */, char* elemArray /* src: GUESS (medium) */) {
    SKD_FN(1414cf440);
    unsigned char result = 0;
    unsigned cursorIdx = ((Struct_1414cf440_topFrame*)this->topFrame)->instructionOffset;  // src: GUESS (low)
    if (cursorIdx >= this->instructionDataBitCount)
        return result;
    Cursor cursor;  // src: GUESS (high) bit stream position
    cursor.ptr = (u64*)this->instructionDataStart + (cursorIdx >> 6);
    cursor.bit = cursorIdx & 0x3f;
    Tok head;  // src: GUESS (medium) first token of the record
    tok_zero(head);
    unsigned tagKind = read_bits(cursor, 6, 0x3f);  // src: GUESS (high) record tag
    unsigned elemCount = 0;  // src: GUESS (medium) element count
    bool advanceCursor = true;  // src: GUESS (medium) false for 0x1d
    unsigned widthA = *(unsigned char*)&this->localVarBitCount;  // src: GUESS (medium) bit width
    unsigned widthB = *(unsigned char*)&this->memberVarBitCount;  // src: GUESS (medium) bit width

    // finishes a token-pair record: resolve the handle into outVariant and register it through outRef
    struct Pair {
        static unsigned char run(char* tasklet, Cursor& cur, Tok& tmp, void* converted, char** referenceSlot, unsigned primaryWidth, unsigned secondaryWidth) {
            unsigned char r = 0;
            tok_zero(tmp);
            if (((char (*)(void* tok, void* cursor, unsigned primaryWidth, unsigned secondaryWidth))BSScript_ByteCode_Argument_ReadBitStream)(&tmp, &cur, primaryWidth, secondaryWidth)) {
                r = 1;
                if (((char (*)(BSScript__Internal__CodeTasklet* tasklet, void* tok, void* out))BSScript_Internal_CodeTasklet_ConvertArgument)((BSScript__Internal__CodeTasklet*)tasklet, &tmp, converted)) {
                    if (BSScript_Variant_IsObjectRef(converted, (void*)((BSScript__Internal__CodeTasklet*)tasklet)->vm) && !BSScript_Variant_IsNoneOrNullObject((unsigned long long*)converted)) {
                        s64* p = (s64*)BSScript_Variable_AsObjectReference((unsigned*)converted);
                        BSTSmartPointer_CopyAssign(*p, referenceSlot);
                    }
                }
            }
            tok_release(tmp);
            return r;
        }
    };

    switch (tagKind) {
    case 0x17: {  // 0x17
        elemCount = read_bits(cursor, 9, 0x1ff);
        *recordKind = 0;
        if (!((char (*)(void* tok, void* cursor, unsigned primaryWidth, unsigned secondaryWidth))BSScript_ByteCode_Argument_ReadBitStream)(&head, &cursor, widthA, widthB)) {
            tok_release(head);
            return 0;
        }
        Tok pairTok;  // src: GUESS (medium) token pair for the handle
        result = Pair::run((char*)this, cursor, pairTok, outVariant, outRef, widthA, widthB);
        break;
    }
    case 0x18: {
        elemCount = read_bits(cursor, 9, 0x1ff);
        *recordKind = 0;
        result = ((char (*)(void* tok, void* cursor, unsigned primaryWidth, unsigned secondaryWidth))BSScript_ByteCode_Argument_ReadBitStream)(&head, &cursor, widthA, widthB);
        BSScript_Variable_Assign((u64*)outVariant, &((Struct_1414cf440_topFrame*)this->topFrame)->self);
        char* cachedRef = ((Struct_1414cf440_topFrame*)this->topFrame)->typeInfo;  // src: GUESS (medium) cached reference
        char* oldRef = *outRef;  // src: GUESS (medium) reference being replaced
        if (cachedRef != oldRef) {
            if (cachedRef)
                _InterlockedIncrement((volatile long*)cachedRef);
            *outRef = cachedRef;
            rc_release(oldRef);
        }
        Struct_1414cf440_curRef* curRef = (Struct_1414cf440_curRef*)*outRef;  // src: GUESS (medium) current reference
        char* parentRef = curRef->parentRef;  // src: GUESS (medium) parent reference
        if (parentRef != (char*)curRef) {
            if (parentRef)
                _InterlockedIncrement((volatile long*)parentRef);
            *outRef = parentRef;
            rc_release((char*)curRef);
        }
        break;
    }
    case 0x19: {
        elemCount = read_bits(cursor, 9, 0x1ff);
        *recordKind = 1;
        BSScript_Variable_Assign((u64*)outVariant, (u64*)BSScript_GetNoneVariable());
        Tok nameTok;  // src: GUESS (medium) name token
        tok_zero(nameTok);
        if (((char (*)(void* tok, void* cursor, unsigned primaryWidth, unsigned secondaryWidth))BSScript_ByteCode_Argument_ReadBitStream)(&nameTok, &cursor, widthA, widthB)) {
            void* nameObj = InputEvent_QUserEvent_7eed0();  // src: GUESS (low) name source object
            u64 nameBuf[2];  // src: GUESS (low) name buffer
            BSFixedString_ctor_b1040(nameBuf, nameObj);
            BSScript_ByteCode_Argument_GetStringLiteral(&nameTok, nameBuf);
            BSScript__Internal__VirtualMachine* handler = this->vm;  // src: GUESS (medium) lookup object
            if (handler->GetScriptObjectType1(nameBuf, outRef))
                result = ((char (*)(void* tok, void* cursor, unsigned primaryWidth, unsigned secondaryWidth))BSScript_ByteCode_Argument_ReadBitStream)(&head, &cursor, widthA, widthB);
            BSFixedString_Release((clib::BSFixedString*)nameBuf);
        }
        tok_release(nameTok);
        break;
    }
    case 0x1c: {
        *recordKind = 2;
        if (!((char (*)(void* tok, void* cursor, unsigned primaryWidth, unsigned secondaryWidth))BSScript_ByteCode_Argument_ReadBitStream)(&head, &cursor, widthA, widthB)) {
            tok_release(head);
            return 0;
        }
        Tok pairTok;  // src: GUESS (medium) token pair for the handle
        result = Pair::run((char*)this, cursor, pairTok, outVariant, outRef, widthA, widthB);
        break;
    }
    case 0x1d: {
        elemCount = 1;
        advanceCursor = false;
        *recordKind = 3;
        if (!((char (*)(void* tok, void* cursor, unsigned primaryWidth, unsigned secondaryWidth))BSScript_ByteCode_Argument_ReadBitStream)(&head, &cursor, widthA, widthB)) {
            tok_release(head);
            return 0;
        }
        Tok pairTok;  // src: GUESS (medium) token pair for the handle
        result = Pair::run((char*)this, cursor, pairTok, outVariant, outRef, widthA, widthB);
        break;
    }
    default:
        tok_release(head);
        return 0;
    }

    if (result) {
        if (advanceCursor)
            BSScript_ByteCode_Argument_SkipBitStream((__int64*)&cursor, widthA, widthB);
        unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (high) alloc tag slot
        unsigned savedTag = *tlsTag;  // src: GUESS (high) tag to restore
        *tlsTag = 0x17;  // element alloc tag
        BSScript_ByteCode_Argument_GetStringLiteral(&head, outName);
        BSTArray_T_SetSize(elemArray, elemCount);
        unsigned i = 0;
        do {
            if (i >= elemCount)
                break;
            Tok elemTok;  // src: GUESS (medium) per-element token
            tok_zero(elemTok);
            result = ((char (*)(void* tok, void* cursor, unsigned primaryWidth, unsigned secondaryWidth))BSScript_ByteCode_Argument_ReadBitStream)(&elemTok, &cursor, widthA, widthB) &&
                     ((char (*)(BSScript__Internal__CodeTasklet* tasklet, void* tok, void* out))BSScript_Internal_CodeTasklet_ConvertArgument)(this, &elemTok, ((Struct_1414cf440_elemArray*)elemArray)->elements + 0x10ull * i);
            tok_release(elemTok);
            ++i;
        } while (result);
        *tlsTag = savedTag;
    }
    tok_release(head);
    return result;
}

// sub_1414cfb10  name: BSScript::Internal::CodeTasklet::CompleteFunctionCall  // src: LE_MAP (?CompleteFunctionCall@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Instruction pointer went beyond the end of the f...")
// sub_1414cfb10: decode one bit-packed opcode step from a2's bit stream and dispatch on its class.
unsigned long long BSScript__Internal__CodeTasklet::ExecuteNextOpcode(unsigned long long* bitStream /* src: GUESS (medium) */) {
    SKD_FN(1414cfb10);
    unsigned opBuf[4];  // src: GUESS (medium) (op class in [0], payload after)
    void* argVariant[4];  // src: GUESS (medium) (Variant_1414cfb10 passed to dispatch)
    char serrorText[1024] /* name src: FO4_PDB */;  // name was: errMsg (GUESS high) (error text buffer, 0x400 bytes)
    unsigned long long skipCount = 0;  // src: GUESS (medium) (repeat count of skipped steps)
    unsigned skipIdx = 0;  // src: GUESS (medium) (loop counter for skipped steps)
    unsigned fnRel = *(unsigned*)bitStream - *(unsigned*)&this->instructionDataStart;  // src: GUESS (low) (function-relative index)
    unsigned fnOff = ((Struct_1414cfb10_bitStream*)bitStream)->bitOffset + fnRel * 8;  // src: GUESS (low) (byte offset of instruction)
    if (fnOff >= this->instructionDataBitCount) {
        BSScript_FormatError_9ab10((Struct_14149e920*)(*(long long*)&this->stack), "Instruction pointer went beyond the end of the function after returning from a function call.", 2, serrorText, 0x400u);
        BSScript_ErrorLogger_PostError_99d90((char*)this->errorLogger, serrorText, 2u);
        return 0;
    }
    unsigned long long bitPos = *(unsigned long long*)&((Struct_1414cfb10_bitStream*)bitStream)->bitOffset;  // src: GUESS (medium) (current bit offset in word)
    BSScriptBitStreamCursor* bufPtr = (BSScriptBitStreamCursor*)bitStream[0];  // src: GUESS (medium) (current 64-bit word)
    unsigned long long nextBitPos = bitPos + 6;  // src: GUESS (medium) (bit position after 6-bit field)
    unsigned long long bitWindow = bufPtr->data >> bitPos;  // src: GUESS (medium) (bit window spanning up to two words)
    if (nextBitPos > 0x40)
        bitWindow += bufPtr->bitOffset << (0x40 - bitPos);
    unsigned opcode = (unsigned)bitWindow & 0x3f;  // src: GUESS (medium) (6-bit opcode)
    *(unsigned long long*)&((Struct_1414cfb10_bitStream*)bitStream)->bitOffset = nextBitPos & 0x3f;
    bitStream[0] = (unsigned long long)((unsigned long long*)bufPtr + (nextBitPos >> 6));
    opBuf[0] = 0;
    *(unsigned long long*)&opBuf[1] = 0;
    if (opcode < 0x17)
        goto invalid;
    if (opcode > 0x19) {
        if (opcode - 0x1c > 1)
            goto invalid;
        BSScript_ByteCode_Argument_SkipBitStream((__int64*)bitStream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount);
        BSScript_ByteCode_Argument_SkipBitStream((__int64*)bitStream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount);
        if (opcode != 0x1c) {
            skipCount = 1;
            goto label15;
        }
        goto label9;
    }
    skipCount = BitReader_ReadBits(bitStream, 9);
    BSScript_ByteCode_Argument_SkipBitStream((__int64*)bitStream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount);
    if (((opcode - 0x17) & 0xFFFFFFFDu) == 0)
        BSScript_ByteCode_Argument_SkipBitStream((__int64*)bitStream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount);
    goto label9;
invalid:
    BSScript_FormatError_9ab10((Struct_14149e920*)(*(long long*)&this->stack), "Instruction pointer is invalid after returning from a function call.", 2, serrorText, 0x400u);
    BSScript_ErrorLogger_PostError_99d90((char*)this->errorLogger, serrorText, 2u);
    goto label14;
label9:
    BSScript_ByteCode_Argument_ReadBitStream(opBuf, (long long*)bitStream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount);
label14:
    argVariant[0] = 0;
    argVariant[1] = 0;
    BSScript_Variable_Assign((unsigned long long*)argVariant, (unsigned long long*)&((Struct_1414ce660_stack*)this->stack)->returnValue);
    BSScript_Internal_CodeTasklet_SetVariable_d45c0(this, (int*)opBuf, (unsigned long long*)argVariant, false, false, 0);
    BSScript_Variable_Cleanup((Variant_1414cfb10*)argVariant);
label15:
    if (skipCount) {
        do {
            BSScript_ByteCode_Argument_SkipBitStream((__int64*)bitStream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount);
            ++skipIdx;
        } while ((unsigned long long)skipIdx < skipCount);
    }
    {
        unsigned dispatchClass = opBuf[0] - 1;  // src: GUESS (medium) (class minus one, 0 or 1 selects thunk)
        if (dispatchClass <= 1)
            return ((unsigned long long (*)(void*))BSFixedString_Release)(&opBuf[1]);
        return dispatchClass;  // src: GUESS (low)
    }
}

// sub_1414d1e60  name: BSScript::Internal::CodeTasklet::HandleCompareEQ  // src: LE_MAP (?HandleCompareEQ@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d1e60: Papyrus VM equality comparison instruction handler
void BSScript__Internal__CodeTasklet::OpCompareEq(long long* frame /* src: GUESS (low) */) {
    SKD_FN(1414d1e60);
    BSScript__Internal__CodeTasklet* const self = (BSScript__Internal__CodeTasklet*)this;  // src: GUESS (high) tasklet viewed as CodeTasklet
    Operand dest;
    Operand leftSource;
    Operand rightSource;

    bool isDestRead = ((unsigned char (*)(void* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&dest, frame, *(unsigned char*)&self->localVarBitCount, *(unsigned char*)&self->memberVarBitCount) != 0;
    bool isLeftRead = ((unsigned char (*)(void* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&leftSource, frame, *(unsigned char*)&self->localVarBitCount, *(unsigned char*)&self->memberVarBitCount) && isDestRead;
    bool isRightRead = ((unsigned char (*)(void* param_1, long long* param_2, unsigned param_3, unsigned param_4))BSScript_ByteCode_Argument_ReadBitStream)(&rightSource, frame, *(unsigned char*)&self->localVarBitCount, *(unsigned char*)&self->memberVarBitCount) && isLeftRead;

    Variant_1414d1e60 lhs;  // src: GUESS (medium) value read from leftSource
    Variant_1414d1e60 rhs;  // src: GUESS (medium) value read from rightSource

    if (isRightRead && ((unsigned char (*)(BSScript__Internal__CodeTasklet* param_1, void* param_2, void* param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(self, &leftSource, &lhs) && ((unsigned char (*)(BSScript__Internal__CodeTasklet* param_1, void* param_2, void* param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(self, &rightSource, &rhs)) {
        if (rhs.type == lhs.type) {
            int cmp = this->CompareVariants((unsigned*)&lhs, (unsigned*)&rhs);
            Variant_1414d1e60 res(cmp == 0);
            BSScript_Internal_CodeTasklet_SetVariable_d45c0(self, (int*)&dest, (unsigned long long*)&res, false, false, 0);
        } else if (lhs.type != 0 && rhs.type != 0) {
            char serrorText[1024] /* name src: FO4_PDB */;
            BSScript_FormatError_9ab10((Struct_14149e920*)(*(long long*)&self->stack), "Cannot compare non-identical types", 2, serrorText, 0x400);
            BSScript_ErrorLogger_PostError_99d90((char*)self->errorLogger, serrorText, 2);
        } else {
            bool eq = BSScript_Variant_IsNoneOrNullObject((unsigned long long*)&lhs) && BSScript_Variant_IsNoneOrNullObject((unsigned long long*)&rhs);
            Variant_1414d1e60 res(eq);
            BSScript_Internal_CodeTasklet_SetVariable_d45c0(self, (int*)&dest, (unsigned long long*)&res, false, false, 0);
        }
    }
}

// sub_1414d2110  name: BSScript::Internal::CodeTasklet::HandleCompareLT  // src: LE_MAP (order: between 1414d1e60 and 1414d2c90, callees or strings agree)
// BSScript CodeTasklet comparison op "less than": decodes the three operands of the instruction (dest + two sources),
// then compares the two source values: unequal types -> false when either is None, otherwise the error
// "Cannot compare non-identical types"; equal types -> arrays / booleans / objects cannot be ordered (script error
// reported through the VM handlers at +0x10 / +0x20), otherwise sub_1414d5f10(a1, &lhs, &rhs) < 0 is stored to dest.
void BSScript__Internal__CodeTasklet::OpCompareLT(void* insn /* src: GUESS (high) */) {
    SKD_FN(1414d2110);
    BSScript__Internal__CodeTasklet* const self = (BSScript__Internal__CodeTasklet*)this;  // src: GUESS (high)
    Operand_1414d2110 destOp;  // src: GUESS (medium)
    Operand_1414d2110 rhsOp;  // src: GUESS (medium)
    Operand_1414d2110 lhsOp;  // src: GUESS (medium)
    bool decodeDest = ((unsigned long long (*)(void* out, void* insn, unsigned long long b1, unsigned long long b2))BSScript_ByteCode_Argument_ReadBitStream)(&destOp, insn, (unsigned char)self->localVarBitCount, (unsigned char)self->memberVarBitCount) & 0xff;  // src: GUESS (medium)
    bool decodeRhs = (((unsigned long long (*)(void* out, void* insn, unsigned long long b1, unsigned long long b2))BSScript_ByteCode_Argument_ReadBitStream)(&rhsOp, insn, (unsigned char)self->localVarBitCount, (unsigned char)self->memberVarBitCount) & 0xff) && decodeDest;  // src: GUESS (medium)
    bool decodeLhs = (((unsigned long long (*)(void* out, void* insn, unsigned long long b1, unsigned long long b2))BSScript_ByteCode_Argument_ReadBitStream)(&lhsOp, insn, (unsigned char)self->localVarBitCount, (unsigned char)self->memberVarBitCount) & 0xff) && decodeRhs;  // src: GUESS (medium)
    Var lhs;  // src: GUESS (medium)
    Var rhs;  // src: GUESS (medium)
    if (decodeLhs && (((unsigned long long (*)(BSScript__Internal__CodeTasklet* self, void* operand, void* outVal))BSScript_Internal_CodeTasklet_ConvertArgument)(self, &rhsOp, &lhs) & 0xff) && (((unsigned long long (*)(BSScript__Internal__CodeTasklet* self, void* operand, void* outVal))BSScript_Internal_CodeTasklet_ConvertArgument)(self, &lhsOp, &rhs) & 0xff)) {
        const char* msg;  // src: GUESS (medium)
        if (rhs.d0 == lhs.d0) {
            unsigned typeTag = (unsigned)lhs.d0;  // src: GUESS (medium)
            // array type tags: 11..15, plus odd tags from 16 up
            if (typeTag - 0xB <= 4 || (typeTag >= 0x10 && (typeTag & 1) != 0)) {
                msg = "Arrays cannot be less than another";
            } else {
                int valueKind = BSScript_GetBaseTypeId(&lhs);  // src: GUESS (medium)
                // valueKind 5 = boolean, 1 = object (per the error branches)
                if (valueKind == 5) {
                    msg = "Boolean values cannot be less than another";
                } else if (valueKind != 1) {
                    int cmpResult = this->CompareVariants((unsigned*)&lhs, (unsigned*)&rhs);  // src: GUESS (medium)
                    Var result;  // src: GUESS (medium)
                    result.d0 = 5;
                    result.d1 = cmpResult < 0;
                    BSScript_Internal_CodeTasklet_SetVariable_d45c0(self, (int*)&destOp, (unsigned long long*)&result, false, false, 0);
                    return;
                } else {
                    msg = "Object values cannot be less than another";
                }
            }
        } else {
            // a None operand makes the comparison result false
            if (!lhs.d0 || !rhs.d0) {
                Var result;  // src: GUESS (medium)
                result.d0 = 5;
                result.d1 = 0;
                BSScript_Internal_CodeTasklet_SetVariable_d45c0(self, (int*)&destOp, (unsigned long long*)&result, false, false, 0);
                return;
            }
            msg = "Cannot compare non-identical types";
        }
        char errBuf[1024];  // src: GUESS (medium)
        BSScript_FormatError_9ab10((Struct_14149e920*)(*(long long*)&self->stack), msg, 2, errBuf, 0x400);
        BSScript_ErrorLogger_PostError_99d90((char*)self->errorLogger, errBuf, 2);
    }
}

// sub_1414d5f10  name: BSScript::Internal::CodeTasklet::CompareVariables  // src: FO4_PDB (order: between 1414d5b60 and 1414d6330; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1384, here 1049)
// sub_1414d5f10: BSScript::Variant three-way compare (a2 vs a3), recursive for arrays. Returns 0 when equal, <0 / >0
// for ordering (objects, bools and array-length mismatches only report 0 / -1 / (-length != 0)).
// Type word at +0: 1 Object, 2 String, 3 Int, 4 Float, 5 Bool, 0xb..0xf arrays; values >= 0x10 are tagged pointers
// (bit0 set = array reference, otherwise an object reference). Array payload: refcount at +0, owner lock at +0x14
// (thread-id, count), element count at +0x10, 16-byte Variant elements from +0x20.
int BSScript__Internal__CodeTasklet::CompareVariants(unsigned* lhs /* src: GUESS (high) */, unsigned* rhs /* src: GUESS (high) */) {
    SKD_FN(1414d5f10);
    unsigned typeWord = *lhs;  // type word at +0 (src: GUESS (low))
    bool isArray = (typeWord - 0xB) <= 4 || (typeWord >= 0x10 && (*(unsigned long long*)lhs & 1));  // src: GUESS (low)
    if (!isArray) {
        unsigned kind = typeWord < 0x10 ? typeWord : 1;  // src: GUESS (low)
        int r = 0;
        switch (kind) {
        case 1: {
            s64* oa = (s64*)BSScript_Variable_AsObjectReference(lhs);
            s64* ob = (s64*)BSScript_Variable_AsObjectReference(rhs);
            long long x = *oa;
            long long y = *ob;
            if (x != y) {
                if (!x || !y)
                    return -1;
                long long tx = BSScript_Object_GetHandle(x);
                long long reg = (long long)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->EmptyHandle();
                if (tx == reg || tx != BSScript_Object_GetHandle(y))
                    return -1;
            }
            return 0;
        }
        case 2: {
            Struct_1414d5f10_sa* sa = (Struct_1414d5f10_sa*)BSScript_Variable_AsStringReference(lhs);
            Struct_1414d5f10_sa* sb = (Struct_1414d5f10_sa*)BSScript_Variable_AsStringReference(rhs);
            return _stricmp((char*)sa->chars, (char*)sb->chars);
        }
        case 3: {
            int b = BSScript_Variant_GetInt(rhs, *(long long*)&this->vm);
            int a = BSScript_Variant_GetInt(lhs, *(long long*)&this->vm);
            return a - b;
        }
        case 4: {
            float fb = BSScript_Internal_VMValue_GetFloat(rhs, *(long long*)&this->vm);
            float fa = BSScript_Internal_VMValue_GetFloat(lhs, *(long long*)&this->vm);
            float d = fa - fb;
            if (fabsf(d) > 0.0001f) {
                r = 1;
                if (d < 0.0f)
                    r = -1;
            }
            return r;
        }
        case 5: {
            int a = BSScript_Internal_IsVariantTrue(lhs, *(long long*)&this->vm);
            int b = BSScript_Internal_IsVariantTrue(rhs, *(long long*)&this->vm);
            return ((a ^ b) ^ 1) - 1;
        }
        default:
            return 0;
        }
    }

    ArrRef ra;
    ra.p = (char*)*BSScript_Variable_AsArrayReference(lhs);
    if (ra.p)
        _InterlockedIncrement((volatile long*)ra.p);
    ArrRef rb;
    rb.p = (char*)*BSScript_Variable_AsArrayReference(rhs);
    if (rb.p)
        _InterlockedIncrement((volatile long*)rb.p);

    int r = 0;
    if (ra.p) {
        if (rb.p) {
            if (*(unsigned*)&((Struct_1414d5f10_p*)ra.p)->count == *(unsigned*)&((Struct_1414d5f10_p*)rb.p)->count) {
                OwnerLock la((unsigned*)(ra.p + 0x14));
                OwnerLock lb((unsigned*)(rb.p + 0x14));
                unsigned i = 0;
                if (*(unsigned*)&((Struct_1414d5f10_p*)ra.p)->count) {
                    do {
                        if (r)
                            break;
                        r = this->CompareVariants((unsigned*)&((Struct_1414d5f10_p_el*)ra.p)[(i + 2ULL)], (unsigned*)&((Struct_1414d5f10_p_el_b*)rb.p)[(i + 2ULL)]);
                        ++i;
                    } while (i < *(unsigned*)&((Struct_1414d5f10_p*)ra.p)->count);
                }
            } else {
                r = -1;
            }
        } else {
            r = -(*(unsigned*)&((Struct_1414d5f10_p*)ra.p)->count != 0);
        }
    } else if (rb.p) {
        r = -(*(unsigned*)&((Struct_1414d5f10_p*)rb.p)->count != 0);
    }
    rb.Release();
    ra.Release();
    return r;
}

// sub_1414d6330  name: BSScript::Internal::CodeTasklet::SetupFromStack  // src: FO4_PDB (BSScript::Internal::CodeTasklet::SetupFromStack, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// Fills the tasklet's cached function state from the resolved object; the RefHold keeps refData alive for the block.
void BSScript__Internal__CodeTasklet::InitFunctionState(void* out__p) {
    SKD_FN(1414d6330);
    OW_1414d6330* out /* src: GUESS (medium) */ = (OW_1414d6330*)out__p;
    *(unsigned long long*)&this->instructionDataStart = 0;
    *(unsigned short*)&this->jumpBitCount = 0;
    *(unsigned char*)&this->memberVarBitCount = 0;
    this->instructionDataBitCount = 0;
    this->frameMemoryPage = 0;
    Struct_1414d6330_obj* obj = ((Struct_1414d6330_stack*)this->stack)->top;  // src: GUESS (medium)
    *(char**)&this->topFrame = (char*)obj;
    if (obj && *(char*)&obj->instructionsValid) {
        RefHold hold;  // src: GUESS (medium)
        Struct_1414d6330_refData* refData = obj->refData;  // src: GUESS (medium)
        if (refData) {
            hold.p = (char*)refData;
            _InterlockedIncrement((volatile long*)&refData->refCount);
            if ((uintptr_t)&refData->instructionDataBitCount) {
                unsigned long long listPtr = refData->listPtr;  // src: GUESS (low)
                *(unsigned long long*)&this->instructionDataStart = listPtr;
                if (listPtr) {
                    *(unsigned char*)&this->jumpBitCount = refData->jumpBitCount;
                    *(unsigned char*)&this->localVarBitCount = refData->varBitCount;
                    *(unsigned char*)&this->memberVarBitCount = refData->memberVarBitCount;
                    this->instructionDataBitCount = refData->instructionDataBitCount;
                    unsigned idx = *(unsigned*)&((Struct_1414ce660_topFrame*)this->topFrame)->bitPosition;  // src: GUESS (low)
                    OW_1414d6330 pair;  // src: GUESS (medium)
                    pair.lo = listPtr + 8 * (unsigned long long)(idx >> 6);
                    pair.hi = idx & 0x3F;
                    *out = pair;
                }
            }
        }
        int result = BSScript_Stack_GetPageForFrame(this->stack, this->topFrame);  // src: GUESS (medium)
        *(int*)&this->frameMemoryPage = result;
    }
}

// sub_1414d6480  name: BSScript::Internal::CodeTasklet::`scalar deleting destructor'  // src: FO4_PDB (BSScript::Internal::CodeTasklet::`scalar deleting destructor', vtable sim 0.73)
// sub_1414d6480: IFuncCallQuery scalar deleting destructor (vtable store, optional sized free of 0x50 bytes, returns this)
BSScript__Internal__CodeTasklet* BSScript__Internal__CodeTasklet::Destruct_1414d6480(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1414d6480);
    *(void**)this = BSScript_Internal_IFuncCallQuery_vftable;
    // Bit 0 requests the sized free of the 0x50-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized((void*)this, 0x50);
    return (BSScript__Internal__CodeTasklet*)((void*)this);  // src: GUESS (low)
}

// sub_1414cfa90  name: BSScript::Internal::CodeTasklet::ReturnFromFunction  // src: FO4_PDB (BSScript::Internal::CodeTasklet::ReturnFromFunction, Diaphora partial match (Local affinity, ratio 0.841), agrees with candidate rank 1)
// sub_1414cfa90: call sub_141491b00 on a1->[0x10]+0x70; then dispatch on [a1->[0x10]+0x58] via b9b10 or bae50 + d6330/cfb10.
char BSScript__Internal__CodeTasklet::ReturnFromFunction(unsigned long long* arReturnValue /* name src: FO4_PDB */, void* arOutNextInstruction /* name src: FO4_PDB */) {
    SKD_FN(1414cfa90);
    // copy the return value into the impl's slot at +0x70 (Variant::operator=)
    ((void (*)(void* dst, void* src))BSScript_Variable_Assign)((char*)this->stack + 0x70, arReturnValue);
    Struct_14149c7d0* impl = (Struct_14149c7d0*)*(char**)&this->stack;  // src: GUESS (low)
    BSScript__Internal__VirtualMachine* target = (BSScript__Internal__VirtualMachine*)(*(char**)&this->vm);  // src: GUESS (low)
    // dispatch on the state word at impl+0x58; small values take the direct path
    if (impl->frameCount <= 1u) {
        target->DispatchOrQueueCommand(impl);
        return 0;
    }
    if (!target->ResumeStackFrame(impl, true, true))
        return 0;
    this->InitFunctionState(arOutNextInstruction);
    this->ExecuteNextOpcode((unsigned long long*)arOutNextInstruction);
    return 1;
}

// sub_1414cfd70  name: BSScript::Internal::CodeTasklet::HandleIAdd  // src: LE_MAP (?HandleIAdd@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot do integer addition on non-integers")
// sub_1414cfd70: Papyrus VM integer addition instruction (iadd)
void BSScript__Internal__CodeTasklet::HandleIAdd(long long* akArgStream /* name src: FO4_PDB */) {
    SKD_FN(1414cfd70);
    Operand_1414cfd70 opDst;  // src: GUESS (medium)
    Operand_1414cfd70 opSrc1;  // src: GUESS (medium)
    Operand_1414cfd70 opSrc2;  // src: GUESS (medium)

    // bit counts at 0x3D/0x3E gate operand decoding
    bool ok = (unsigned char)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&opDst.type, (BSScriptBitStreamCursor*)akArgStream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) != 0;  // src: GUESS (medium)
    ok = (unsigned char)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&opSrc1.type, (BSScriptBitStreamCursor*)akArgStream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && ok;
    ok = (unsigned char)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&opSrc2.type, (BSScriptBitStreamCursor*)akArgStream, (unsigned char)this->localVarBitCount, (unsigned char)this->memberVarBitCount) && ok;

    Variant_1414cfd70 variantA;  // src: GUESS (medium)
    Variant_1414cfd70 variantB;  // src: GUESS (medium)

    if (ok && (unsigned char)this->SerializeArg(&opSrc1.type, (unsigned long long)&variantA) &&
        (unsigned char)this->SerializeArg(&opSrc2.type, (unsigned long long)&variantB)) {
        if (variantA.type == TypeInfo(3) && variantB.type == TypeInfo(3)) {
            int sum = variantB.GetInt() + variantA.GetInt();  // src: GUESS (high)
            Variant_1414cfd70 res(sum);  // src: GUESS (medium)
            this->AssignVariable((int*)&opDst.type, (unsigned long long*)&res, false, false, 0);
        } else {
            char serrorText[0x400] /* name src: FO4_PDB */;  // name was: buf (GUESS medium)
            ((void (*)(void* param_1, const char* param_2, int param_3, void* param_4, unsigned int param_5))BSScript_FormatError_9ab10)(this->stack, "Cannot do integer addition on non-integers", 2, serrorText, 0x400);
            ((void (*)(BSScript__ErrorLogger* self, void* a, unsigned int kind))BSScript_ErrorLogger_PostError_99d90)((BSScript__ErrorLogger*)this->errorLogger, serrorText, 2);
        }
    }
}

// sub_1414d0e50  name: BSScript::Internal::CodeTasklet::HandleIDivide  // src: LE_MAP (?HandleIDivide@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d0e50: BSScript::Internal::CodeTasklet integer divide opcode handler
void BSScript__Internal__CodeTasklet::HandleIDivide(long long* cursor /* src: GUESS (medium) */) {
    SKD_FN(1414d0e50);
    BSScript__Internal__CodeTasklet* pSelf = this;
    Operand_1414d0e50 dest;
    Operand_1414d0e50 dividendSource;
    Operand_1414d0e50 divisorSource;

    bool isDestRead = (uint8_t)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&dest.kind, (BSScriptBitStreamCursor*)cursor, (uint8_t)pSelf->localVarBitCount, (uint8_t)pSelf->memberVarBitCount) != 0;
    bool isDividendRead = (uint8_t)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&dividendSource.kind, (BSScriptBitStreamCursor*)cursor, (uint8_t)pSelf->localVarBitCount, (uint8_t)pSelf->memberVarBitCount) && isDestRead;
    bool isDivisorRead = (uint8_t)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&divisorSource.kind, (BSScriptBitStreamCursor*)cursor, (uint8_t)pSelf->localVarBitCount, (uint8_t)pSelf->memberVarBitCount) && isDividendRead;

    Variable var1;
    Variable var2;

    if (isDivisorRead &&
        (uint8_t)this->SerializeArg(&dividendSource.kind, (unsigned long long)&var1) &&
        (uint8_t)this->SerializeArg(&divisorSource.kind, (unsigned long long)&var2)) {
        TypeInfo_1414d0e50 dividendType(0);
        *(uint32_t*)&dividendType.raw = 3;
        if (dividendType.raw == var1.type) {
            TypeInfo_1414d0e50 divisorType(0);
            *(uint32_t*)&divisorType.raw = 3;
            if (divisorType.raw == var2.type) {
                int32_t dividend = var1.GetSInt();  // src: GUESS (confidence: high)
                uint32_t raw2 = TypeInfo_1414d0e50(var2.type).GetUnmangledRawType();
                int32_t divisor;  // src: GUESS (confidence: high)
                if (raw2 == 3 && (divisor = var2.data) != 0) {
                    Variable res;
                    TypeInfo_1414d0e50 tr(0);
                    *(uint32_t*)&tr.raw = raw2;
                    res.type = tr.raw;
                    res.data = (uint32_t)(dividend / divisor);
                    this->AssignVariable((int*)&dest.kind, (unsigned long long*)&res, false, false, 0);
                } else {
                    char buf[1024];
                    ((void (*)(void* a1, const char* cursor, int a3, void* a4, unsigned int BufferCount))BSScript_FormatError_9ab10)(pSelf->stack, "Cannot divide by zero", 2, buf, 0x400u);
                    ((void (*)(BSScript__ErrorLogger* self, void* a, unsigned int kind))BSScript_ErrorLogger_PostError_99d90)((BSScript__ErrorLogger*)pSelf->errorLogger, buf, 2u);
                }
                return;
            }
        }

        char buf[1024];
        ((void (*)(void* a1, const char* cursor, int a3, void* a4, unsigned int BufferCount))BSScript_FormatError_9ab10)(pSelf->stack, "Cannot do integer division on non-integers", 2, buf, 0x400u);
        ((void (*)(BSScript__ErrorLogger* self, void* a, unsigned int kind))BSScript_ErrorLogger_PostError_99d90)((BSScript__ErrorLogger*)pSelf->errorLogger, buf, 2u);
    }
}

// sub_1414d1410  name: BSScript::Internal::CodeTasklet::HandleIMod  // src: LE_MAP (?HandleIMod@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414d1410: BSScript::Internal::CodeTasklet::op_IMod
void BSScript__Internal__CodeTasklet::HandleIMod(long long* cursor /* src: GUESS (medium) */) {
    SKD_FN(1414d1410);
    BSScript__Internal__CodeTasklet* selfBytes = this;
    Operand_1414d1410 dest;
    Operand_1414d1410 src1;
    Operand_1414d1410 src2;

    bool ok = (unsigned char)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&dest.type, (BSScriptBitStreamCursor*)cursor, (unsigned char)(char)selfBytes->localVarBitCount, (unsigned char)(char)selfBytes->memberVarBitCount) != 0;
    ok = (unsigned char)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&src1.type, (BSScriptBitStreamCursor*)cursor, (unsigned char)(char)selfBytes->localVarBitCount, (unsigned char)(char)selfBytes->memberVarBitCount) && ok;
    ok = (unsigned char)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&src2.type, (BSScriptBitStreamCursor*)cursor, (unsigned char)(char)selfBytes->localVarBitCount, (unsigned char)(char)selfBytes->memberVarBitCount) && ok;

    Variable_1414d1410 val1;
    Variable_1414d1410 val2;

    if (ok &&
        (unsigned char)this->SerializeArg(&src1.type, (unsigned long long)&val1) &&
        (unsigned char)this->SerializeArg(&src2.type, (unsigned long long)&val2)) {
        if (TypeInfo_1414d1410(3).rawType == val1.type.rawType && TypeInfo_1414d1410(3).rawType == val2.type.rawType) {
            int dividend = val1.GetSInt();
            int divisor = val2.GetSInt();
            if (divisor != 0) {
                Variable_1414d1410 res;
                res.type = TypeInfo_1414d1410(3);
                res.data = (unsigned int)(dividend % divisor);
                this->AssignVariable((int*)&dest.type, (unsigned long long*)&res, false, false, 0);
            } else {
                char buf[1024];
                ((void (*)(void* a1, const char* cursor, int a3, void* a4, unsigned int BufferCount))BSScript_FormatError_9ab10)(selfBytes->stack, "Cannot divide by zero", 2, buf, 0x400);
                ((void (*)(BSScript__ErrorLogger* self, void* a, unsigned int kind))BSScript_ErrorLogger_PostError_99d90)((BSScript__ErrorLogger*)selfBytes->errorLogger, buf, 2);
            }
        } else {
            char buf[1024];
            ((void (*)(void* a1, const char* cursor, int a3, void* a4, unsigned int BufferCount))BSScript_FormatError_9ab10)(selfBytes->stack, "Cannot do integer division on non-integers", 2, buf, 0x400);
            ((void (*)(BSScript__ErrorLogger* self, void* a, unsigned int kind))BSScript_ErrorLogger_PostError_99d90)((BSScript__ErrorLogger*)selfBytes->errorLogger, buf, 2);
        }
    }
}

// sub_1414d1820  name: BSScript::Internal::CodeTasklet::HandleINegate  // src: LE_MAP (?HandleINegate@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, matched by unique string "Cannot do integer negation on a non-integer")
// locals: src: GUESS (confidence: medium) (named from their use)
// BSScript::Internal::CodeTasklet::opINeg (sub_1414d1820)
void BSScript__Internal__CodeTasklet::HandleINegate(long long* cursor /* src: GUESS (medium) */) {
    SKD_FN(1414d1820);
    BSScript__Internal__CodeTasklet_1414d1820* self = (BSScript__Internal__CodeTasklet_1414d1820*)this;
    Operand_1414d1820 dst;
    Operand_1414d1820 src;

    bool isDestRead = (unsigned char)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&dst.type, (BSScriptBitStreamCursor*)cursor, self->flag3D, self->flag3E) != 0;
    bool isSourceRead = (unsigned char)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&src.type, (BSScriptBitStreamCursor*)cursor, self->flag3D, self->flag3E) && isDestRead;

    Variant_1414d1820 val;
    if (isSourceRead && (unsigned char)((unsigned long long (*)(BSScript__Internal__CodeTasklet_1414d1820* param_1, void* param_2, void* param_3))BSScript_Internal_CodeTasklet_ConvertArgument)(self, &src.type, &val)) {
        if (val.type == TypeInfo_1414d1820(3).data) {
            Variant_1414d1820 res(-val.GetInt());
            ((bool (*)(BSScript__Internal__CodeTasklet_1414d1820* self, void* op, void* src, bool allowNone, bool indexed, int index))BSScript_Internal_CodeTasklet_SetVariable_d45c0)(self, &dst.type, &res.type, false, false, 0);
        } else {
            char serrorText[0x400] /* name src: FO4_PDB */;
            ((void (*)(void* a1, const char* cursor, int a3, void* a4, unsigned int BufferCount))BSScript_FormatError_9ab10)((void*)self->vm, "Cannot do integer negation on a non-integer", 2, serrorText, 0x400);
            ((void (*)(BSScript__ErrorLogger* self, void* a, unsigned int kind))BSScript_ErrorLogger_PostError_99d90)((BSScript__ErrorLogger*)self->log, serrorText, 2);
        }
    }
}

// sub_1414d2c90  name: BSScript::Internal::CodeTasklet::HandleJump  // src: LE_MAP (?HandleJump@CodeTasklet@Internal@BSScript@@AAEXAAVBSBitReader@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
unsigned long long BSScript__Internal__CodeTasklet::HandleJump(void* akArgStream__p) {
    SKD_FN(1414d2c90);
    Struct_1414d2c90_reader* reader /* src: GUESS (low) */ = (Struct_1414d2c90_reader*)this;
    Struct_1414d2c90_cursor* akArgStream /* name src: FO4_PDB */ = (Struct_1414d2c90_cursor*)akArgStream__p;
    // reader+0x3c holds the bit count to read from the stream
    unsigned long long bitCount = reader->jumpBitCount;  // src: GUESS (medium)
    unsigned long long bitOffset = akArgStream->bitOffset;  // src: GUESS (medium)
    Struct_1414d2c90_words* words = (Struct_1414d2c90_words*)akArgStream->words;  // src: GUESS (medium)
    u64 endBit = bitOffset + bitCount;  // src: GUESS (medium)
    unsigned long long value = words->lowWord >> bitOffset;  // src: GUESS (medium)
    // the read spans two 64-bit words when it crosses a word boundary
    if (endBit > 0x40)
        value += words->highWord << (unsigned char)(0x40 - bitOffset);
    // advance the cursor: bit position within the word, and word pointer
    akArgStream->bitOffset = endBit & 0x3f;
    akArgStream->words = (unsigned long long*)words + (endBit >> 6);
    unsigned long long base = reader->instructionDataStart;  // src: GUESS (medium)
    unsigned long long masked = value & ((1ULL << bitCount) - 1);  // src: GUESS (medium)
    unsigned long long tmp[2];  // src: GUESS (low)
    tmp[1] = masked & 0x3f;
    tmp[0] = base + 8 * (unsigned long long)((long long)masked >> 6);
    // write the updated cursor pair back in one 16-byte store
    _mm_storeu_si128((__m128i*)akArgStream, _mm_loadu_si128((const __m128i*)tmp));
    return base;  // src: GUESS (low)
}

// sub_1414d2fa0  name: BSScript::Internal::CodeTasklet::HandleCall  // src: LE_MAP (?HandleCall@CodeTasklet@Internal@BSScript@@AAE_NAAVBSBitReader@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1414d2fa0: computes a bit-range key into *a2, takes a refcounted ref guard, dispatches on sub_1414ba380 result.
bool BSScript__Internal__CodeTasklet::HandleCall(int* akArgStream /* name src: FO4_PDB */) {
    SKD_FN(1414d2fa0);
    // bit index = (key[2] - 6) + 8 * (key[0] - this->+0x48)
    unsigned bitKey = akArgStream[2] - 6 + 8 * (akArgStream[0] - *(int*)&this->instructionDataStart);  // src: GUESS (medium)
    ((Struct_1414d2fa0_topFrame*)this->topFrame)->bitPosition = bitKey;
    int refResult;  // src: GUESS (medium)
    {
        // hold a reference to this for the duration of the dispatch call
        RefGuard guard;  // src: GUESS (medium)
        guard.p = this;
        _InterlockedIncrement((volatile long*)&this->_refCount);
        refResult = this->vm->DispatchMethodCall_1414ba380((Struct_14149c7d0*)this->stack, (char**)&guard.p, true);
    }
    if (refResult) {
        int dispatch = refResult - 1;  // src: GUESS (medium)
        if (dispatch) {
            if (dispatch == 1)
                return false;
        } else {
            Pair p;  // src: GUESS (medium)
            p.lo = (long long)this->instructionDataStart + 8 * (long long)((unsigned)bitKey >> 6);
            p.hi = bitKey & 0x3F;
            *(Pair*)akArgStream = p;
            this->ExecuteNextOpcode((unsigned long long*)akArgStream);
        }
    } else {
        this->InitFunctionState(akArgStream);
    }
    return true;
}

// sub_1414d3090  name: BSScript::Internal::CodeTasklet::HandleReturn  // src: FO4_PDB (BSScript::Internal::CodeTasklet::HandleReturn, grow rv6 G1+G3)
// sub_1414d3090: resolves a Variant-like result via sub_1414a23a0/sub_1414d54c0, then sub_1414cfa90; releases temp.
long long BSScript__Internal__CodeTasklet::HandleReturn(long long akArgStream /* name src: FO4_PDB */) {
    SKD_FN(1414d3090);
    LocPack loc;  // src: GUESS (medium)
    volatile long* tempSlots[2];  // src: GUESS (low)
    void* resolved;  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (medium)
    loc.st = 0;
    loc.v8 = 0;
    tempSlots[0] = 0;
    tempSlots[1] = 0;
    if ((unsigned char)((unsigned long long (*)(void* param_1, BSScriptBitStreamCursor* param_2, unsigned int param_3, unsigned int param_4))BSScript_ByteCode_Argument_ReadBitStream)(&loc.st, (BSScriptBitStreamCursor*)&akArgStream, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) && (unsigned char)this->SerializeArg(&loc.st, (unsigned long long)tempSlots)) {
        resolved = tempSlots;
    } else {
        resolved = BSScript_GetNoneVariable();
    }
    result = BSScript_Internal_CodeTasklet_ReturnFromFunction(this, resolved, (void*)akArgStream);
    BSScript_Variable_Cleanup(tempSlots);
    if ((unsigned)(loc.st - 1) <= 1u)
        ((void (*)(void* str))BSFixedString_Release)(&loc.v8);  // retail 0x1414d3125: rcx = rsp+0x2c, the string at +4
    return result;
}

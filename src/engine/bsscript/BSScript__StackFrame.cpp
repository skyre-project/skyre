// BSScript__StackFrame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__StackFrame.h
#include "types/BSScript__StackFrame.h"
#include "types/Struct_14149c7d0.h"
#include "types/ScriptStackFrameData.h"
#include <intrin.h>
#include "polymorphic_object.h"
#include "types/BSScript__IFunction.h"
#include "types/Struct_14149d500.h"
#include "types/Struct_14149ca70.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_1414aafe0.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include <stddef.h>
#include "types/Struct_1414ab550.h"
#include "types/Struct_140ec2310.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSMemStorage.h"
#include "types/BSScript__ISavePatcherInterface.h"
#include "types/CompiledScriptStringTable.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <string.h>
#include "types/BSScript__ErrorLogger.h"
#include "skd_ints.h"
#include "types/BSScript__Internal__AutoPropGetFunction.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "global_names.h"  // global names

namespace {
// Struct_14149ca70_newRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14149ca70_newRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14149ca70_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14149ca70_base_el {
    unsigned int* page;                // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14149ca70_base2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14149ca70_base2_el {
    unsigned long long page;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14149ca70_srcArr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14149ca70_srcArr_el {
    unsigned char argument[0x10];  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_14149c7d0_DAT_143259160: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149c7d0_DAT_143259160 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14149c7d0_DAT_143259160) == 0x10, "Struct_14149c7d0_DAT_143259160 layout");
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_143259160[];
extern "C" int DAT_143259170;
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
// 141491b00
namespace {
__forceinline unsigned long long* tabBase(char* ownerArg) {
    Struct_14149c7d0* owner = (Struct_14149c7d0*)ownerArg;
    unsigned long long* t = (unsigned long long*)(&owner->pages);  // src: GUESS (low) block table pointer
    if ((int)owner->pageCapacity >= 0)
        t = (unsigned long long*)*t;
    return t;
}
__forceinline bool inBlock(unsigned long long a /* src: GUESS (medium) */, unsigned* blk /* src: GUESS (medium) */) {
    return a >= (unsigned long long)(blk + 1) && a < (unsigned long long)blk + *blk + 4;
}
__forceinline unsigned findBlock(char* ownerArg /* src: GUESS (medium) */, unsigned long long a /* src: GUESS (medium) */) {
    Struct_14149c7d0* owner = (Struct_14149c7d0*)ownerArg;
    unsigned count = owner->pageCount;  // src: GUESS (medium) block count
    unsigned i = 0;  // src: GUESS (medium) loop index
    bool hit = false;  // src: GUESS (high) found flag
    if (count) {
        do {
            if (hit)
                break;
            unsigned* blk = (unsigned*)tabBase((char*)owner)[2 * i];  // src: GUESS (medium) candidate block
            hit = inBlock(a, blk);
            unsigned n = i + 1;  // src: GUESS (low) next index
            if (hit)
                n = i;
            i = n;
        } while (i < count);
    }
    return i;
}
}
struct BSScript__ObjectTypeInfo;
namespace {
// Struct_14149ca70_srcList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149ca70_srcList {
    unsigned char _pad_0[0x8];
    unsigned long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14149ca70_srcList) == 0x20, "Struct_14149ca70_srcList layout");
}
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long BSScript_Stack_CalculateVariablePosition(void* a, void* b, int c, void* d, void* e);  // 1414a04e0
namespace {
// Struct_14149cc60_ptrs3_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149cc60_ptrs3_el {
    unsigned char _pad_0[0x8];
    unsigned int baseOffset;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14149cc60_ptrs3_el) == 0x10, "Struct_14149cc60_ptrs3_el layout");
}
namespace {
}
namespace {
// Struct_14149cc60_tbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149cc60_tbl {
    unsigned char _pad_0[0x18];
    int capacityFlags;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* pages;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x28];
    unsigned int pageCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14149cc60_tbl) == 0x58, "Struct_14149cc60_tbl layout");
}
struct BSStringPool__Entry;
extern "C" void BSTArray_Clear_ba870(char* self);  // 1403ba870
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
extern "C" void BSScript_Variable_PreSave(int* self, void* a2);  // 141490ac0
extern "C" void* BSScript_UnlinkedTypes_Function_ctor(void* self);  // 1414a1170
extern "C" bool BSScript_BuildUnlinkedFunction(void* a1, void* chainHead, void* a3, void* a4);  // 1414a1a00
extern "C" void BSScript_Internal_WritableStringTable_AddToStringTableCI(void** a1, void* const* a2);  // 1414ab2b0
extern "C" void BSScript_UnlinkedTypes_InstructionStream_dtor(char* self);  // 1414d7400
extern "C" void BSScript_UnlinkedTypes_Function_AddToStringTable(char* unlinked, void** strings);  // 1414da610
// 1414da610
namespace {

struct StackObj1414a1170 {
    char m_00[0x08];
    char m_08[0x18];
    char m_20[0x20];
    char m_40[0x20];
    char m_60[0x20];
    char m_80[0x20];
    char m_a0[0x50];

    __forceinline StackObj1414a1170() {
        BSScript_UnlinkedTypes_Function_ctor(this);
    }
    __forceinline ~StackObj1414a1170() {
        BSScript_UnlinkedTypes_InstructionStream_dtor(m_a0);
        BSTArray_Clear_ba870(m_80);
        BSTArray_Clear_ba870(m_60);
        BSTArray_Clear_ba870(m_40);
        BSTArray_Clear_ba870(m_20);
        BSFixedString_Release((BSStringPool__Entry*)m_08);
        BSFixedString_Release((BSStringPool__Entry*)m_00);
    }
};

}
namespace {
}
namespace {
// Struct_14149cf60_v37: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149cf60_v37 {
    unsigned char _pad_0[0x18];
    int parentMode;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* pages;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x28];
    unsigned int pageCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14149cf60_v37) == 0x58, "Struct_14149cf60_v37 layout");
}
namespace {
struct Stream;
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(char* self, unsigned v);  // 1409b0ce0
extern "C" unsigned long long BSStorage_Write_unsigned_char(Stream* self, char ch);  // 1409ebe00
extern "C" bool BSScript_Variable_WriteVariable(unsigned* self, BSMemStorage* stream, char* ctx);  // 141490c60
extern "C" long long BSScript_ByteCode_PackedInstructionStream_GetInstructionNumberForOffset(void* self, unsigned int targetOffset);  // 1414a3350
extern "C" bool BSScript_Internal_WritableStringTable_WriteStringCI(void* self, void* a2, void* const* source);  // 1414ab680
extern "C" bool BSScript_UnlinkedTypes_Function_WriteToStorage(void* func, void* a2, void* stream);  // 1414da7d0
// 1414da7d0
namespace {
struct Sub40 {
    char d[8];
    ~Sub40() { ((float (*)(void* self))BSFixedString_Release)(d); }
};
struct Sub48 {
    char d[24];
    ~Sub48() { ((float (*)(void* self))BSFixedString_Release)(d); }
};
struct SubArr {
    char d[32];
    ~SubArr() { BSTArray_Clear_ba870(d); }
};
struct SubE0 {
    char d[80];
    ~SubE0() { BSScript_UnlinkedTypes_InstructionStream_dtor(d); }
};
struct FrameTemp {
    Sub40 m40;
    Sub48 m48;
    SubArr m60;
    SubArr m80;
    SubArr ma0;
    SubArr mc0;
    SubE0 me0;
    __forceinline FrameTemp() {
        BSScript_UnlinkedTypes_Function_ctor(this);
    }
};
}
namespace {
// Struct_14149d500_st: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149d500_st {
    unsigned char _pad_0[0x18];
    int pagesCapacity;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    char* pages;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14149d500_st) == 0x28, "Struct_14149d500_st layout");
}
namespace {
// Struct_14149d500_stackRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14149d500_stackRef::unk00; class not known)
struct Struct_14149d500_stackRef_unk00 {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_14149d500_stackRef_unk00) == 0x84, "Struct_14149d500_stackRef_unk00 layout");
}
namespace {
// Struct_14149d500_stackRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149d500_stackRef {
    Struct_14149d500_stackRef_unk00* stack;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149d500_stackRef) == 0x8, "Struct_14149d500_stackRef layout");
}
namespace {
// Struct_14149d500_resumeFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149d500_resumeFlag {
    unsigned char shouldResume;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14149d500_resumeFlag) == 0x8, "Struct_14149d500_resumeFlag layout");
}
// Opaque_14149d500_log: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14149d500_log;
// Opaque_14149d500_zero: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14149d500_zero;
namespace {
}
namespace {
struct Variant {
    unsigned long long a;
    unsigned long long b;
};
struct Q {
    void* p;
};
}
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" void* vtbl_141b24730[];
extern "C" void* vtbl_1420d6588[];
extern "C" void* DAT_1433d38c8;
extern "C" char* DAT_1433d3950;
extern "C" int DAT_1433d3958;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSScript_PropertyTypeInfo_dtor(void* self);  // 140383dd0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" bool BSScript_Variable_ReadVariable(void* self, void* stream, void* reader, BSScript__IVirtualMachine* log, bool* okFlag);  // 141491000
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" bool sub_141492230(char* self, void** a2, bool a3);
extern "C" void* BSScript_ObjectTypeInfo_GetProperty(void* self, void* visited, void** a3, char deferred);  // 141492270
extern "C" char BSScript_ObjectTypeInfo_GetStaticFunction(char* self, void** a2, void** outRef, char a4);  // 141492470
extern "C" __int64 BSScript_ObjectTypeInfo_GetStateFunction(char* self, __int64* a2, __int64* a3, __int64* a4, char a5);  // 1414928d0
extern "C" __int64 BSScript_ObjectTypeInfo_GetVariableHash(char* a1, char* a2, bool a3);  // 141492bd0
extern "C" void** BSTSmartPointer_assign_96410(void** dst, void** src);  // 141496410
extern "C" void BSTScatterTableBase_dtor_a1360(char* self);  // 1414a1360
extern "C" bool BSScript_AreFunctionsIdenticalForStack(void* lhs, void* rhs);  // 1414a1660
extern "C" unsigned int BSScript_ByteCode_PackedInstructionStream_GetOffsetForInstructionNumber(void* self, unsigned int maxSteps);  // 1414a3270
extern "C" bool BSScript_Internal_ReadableStringTable_ReadString(CompiledScriptStringTable* strtab, void* store, void* out);  // 1414aaa10
extern "C" long long BSScript_PropertyTypeInfo_GetGetFunction(char* self, long long* a2);  // 1414d6740
extern "C" long long BSScript_PropertyTypeInfo_GetSetFunction(char* self, void** a2);  // 1414d68c0
extern "C" void BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(void** a);  // 1414d9810
extern "C" unsigned char BSScript_UnlinkedTypes_Function_ConvertFunction(long long self, long long* other, long long* scriptName, long long* stateName, long long* functionName, long long classMap, Q* resolver, long long* previousRecord, long long scriptErrorLogger, Q* outFunction);  // 1414d9830
extern "C" unsigned char BSScript_UnlinkedTypes_Function_ReadFromStorage(char* fn, CompiledScriptStringTable* tbl, BSMemStorage* store, unsigned char majorVersion, unsigned char minorVersion, char unk, char loadDocumentation, const char* name, void* log);  // 1414dac00
extern "C" void BSFixedString_Release_On_c06e0();  // 1417c06e0
// 1417c06e0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct UnlinkedFunc {
    char f0[8];
    char f8[24];
    char f20[32];
    char f40[32];
    char f60[32];
    char f80[32];
    char fa0[80];
    __forceinline UnlinkedFunc() {
        BSScript_UnlinkedTypes_Function_ctor(this);
    }
    __forceinline ~UnlinkedFunc() {
        BSScript_UnlinkedTypes_InstructionStream_dtor(fa0);
        BSTArray_Clear_ba870(f80);
        BSTArray_Clear_ba870(f60);
        BSTArray_Clear_ba870(f40);
        BSTArray_Clear_ba870(f20);
        ((void (*)(void* self))BSFixedString_Release)(f8);
        ((void (*)(void* self))BSFixedString_Release)(f0);
    }
};

#pragma pack(push, 4)
// retail (sub_14149d500 +0x4b1, vt at rbp+0x8): zeroes the qword at rbp-0x4 (+0xc) and the dword at rbp+0x4 (+0x14);
// the table proper starts at +0x8 (f04 = table+4, f0c = table+0xc). Unpacked, f04/f0c sat at +0x8/+0x10.
struct ScrapMap {
    unsigned pad0;
    unsigned pad4;
    unsigned pad8;
    unsigned long long f04;             // +0x0c
    int f0c;                            // +0x14
    void* vt;                           // +0x18
    void* alloc;
    void* data;
    __forceinline ScrapMap() {
        f04 = 0;
        f0c = 0;
        vt = vtbl_1420d6588;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        alloc = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        data = nullptr;
    }
    __forceinline ~ScrapMap() {
        BSTScatterTableBase_dtor_a1360((char*)&pad4 + 4);
    }
};
#pragma pack(pop)
static_assert(__builtin_offsetof(ScrapMap, f04) == 0xc && __builtin_offsetof(ScrapMap, f0c) == 0x14 &&
                  __builtin_offsetof(ScrapMap, vt) == 0x18 && sizeof(ScrapMap) == 0x30,
              "ScrapMap layout (retail)");
}
namespace {
// Struct_1414a1bf0_DAT_143259160: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a1bf0_DAT_143259160 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1414a1bf0_DAT_143259160) == 0x10, "Struct_1414a1bf0_DAT_143259160 layout");
}
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
// 1409f1e30
namespace {
struct TagScope_1414a1bf0 {
    unsigned old;  // src: GUESS (medium) (saved alloc tag, restored on scope exit)
    TagScope_1414a1bf0() : old(tls_memContext) { tls_memContext = 0x14; }
    ~TagScope_1414a1bf0() { tls_memContext = old; }
};

__forceinline unsigned long long* tabBase_1414a1bf0(char* ownerArg /* src: GUESS (medium) */) {
    Struct_14149d500* owner = (Struct_14149d500*)ownerArg;
    unsigned long long* t = (unsigned long long*)(&owner->pages);  // src: GUESS (medium) (block table pointer slot)
    if (owner->pageCapacityAndLocalBit >= 0)
        t = (unsigned long long*)*t;
    return t;
}
__forceinline bool inBlock_1414a1bf0(unsigned long long a /* src: GUESS (medium) */, unsigned* blk /* src: GUESS (medium) */) {
    return a >= (unsigned long long)(blk + 1) && a < (unsigned long long)blk + *blk + 4;
}
__forceinline unsigned findBlock_1414a1bf0(char* ownerArg /* src: GUESS (medium) */, unsigned long long a /* src: GUESS (medium) */) {
    Struct_14149d500* owner = (Struct_14149d500*)ownerArg;
    unsigned count = owner->pageCount;  // src: GUESS (medium) (block count)
    unsigned i = 0;  // src: GUESS (medium) (block index)
    bool hit = false;  // src: GUESS (medium) (address found in block i)
    if (count) {
        do {
            if (hit)
                break;
            unsigned* blk = (unsigned*)tabBase_1414a1bf0((char*)owner)[2 * i];  // src: GUESS (medium) (candidate block)
            hit = inBlock_1414a1bf0(a, blk);
            unsigned n = i + 1;  // src: GUESS (low) (next index)
            if (hit)
                n = i;
            i = n;
        } while (i < count);
    }
    return i;
}
}

// sub_14149c7d0  name: BSScript::StackFrame::StackFrame  // src: LE_MAP (??0StackFrame@BSScript@@AAE@AAVStack@1@I@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14149c7d0: construct a reference-cursor record at a1 (owner table a2, count a3 at +0x38): locate which block
// of a2's block table (inline at +0x20 when the int at +0x18 is negative, else a pointer there; 16-byte entries
// {block*, offset}) contains a1, then for each of the a3 slots walk the block table to the slot's address
// (a1 + 0x3c + 16*i relative to the block start) and initialise that slot from the static empty value
// DAT_143259160 (sub_141491b00). The static's thread-safe init (guard DAT_143259170) is the usual magic-static.
BSScript__StackFrame* BSScript__StackFrame::StackFrame(Struct_14149c7d0* owner /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    SKD_FN(14149c7d0);
    ScriptStackFrameData* cursor /* src: GUESS (medium) */ = (ScriptStackFrameData*)this;
    cursor->vtable = owner;
    cursor->unk08 = 0;
    cursor->unk10 = 0;
    cursor->unk18 = 0;
    cursor->unk20 = 0;
    cursor->unk28 = 0;
    *(unsigned int*)&cursor->unk28 = 0;
    cursor->unk30 = 0;
    cursor->variableCount = count;
    cursor->unk3C = 1;
    unsigned cached = findBlock((char*)owner, (unsigned long long)cursor);  // src: GUESS (low) block index hint
    unsigned i = 0;  // src: GUESS (medium) slot index
    if (count) {
        do {
            if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
                if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
                    *(unsigned long long*)(BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant) = 0;
                    ((Struct_14149c7d0_DAT_143259160*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant)->unk08 = 0;
                    crt_atexit(BSScript_Variant_AtExit);
                    crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
                }
            }
            Struct_14149c7d0* blockOwner = (Struct_14149c7d0*)cursor->vtable;  // src: GUESS (medium) re-read of the owner stored above
            unsigned idx = cached;  // src: GUESS (low) block index
            if (idx >= blockOwner->pageCount || !inBlock((unsigned long long)cursor, (unsigned*)tabBase((char*)blockOwner)[2 * idx]))
                idx = findBlock((char*)blockOwner, (unsigned long long)cursor);
            unsigned off = 0x10 * i - (unsigned)tabBase((char*)blockOwner)[2 * idx] + (unsigned)(unsigned long long)cursor + 0x3c;  // src: GUESS (low) offset within block
            for (;;) {
                unsigned long long* t = tabBase((char*)blockOwner);  // src: GUESS (low) block table
                if ((unsigned long long)off + 0x10 <= *(unsigned*)t[2 * idx])
                    break;
                off += (unsigned)t[2 * idx + 1] - *(unsigned*)t[2 * idx];
                ++idx;
            }
            BSScript_Variable_Assign((unsigned long long*)(tabBase((char*)blockOwner)[2 * idx] + (unsigned long long)off + 4),
                                     BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
            ++i;
        } while (i < (unsigned int)cursor->variableCount);
    }
    return (BSScript__StackFrame*)cursor;
}

// sub_14149ca70  name: BSScript::StackFrame::InitFrame  // src: LE_MAP (?InitFrame@StackFrame@BSScript@@AAE_NABV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@ABVVariable@2@ABV?$BSScrapArray@VVariabl..., LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Refcounted slot update + range scan + per-entry rebind; returns whether the final vtable callback fired.
bool BSScript__StackFrame::InitFrame(Struct_14149ca70* apFunc /* name src: FO4_PDB */, volatile long** apObjType /* name src: FO4_PDB */, unsigned long long* akSelf /* name src: FO4_PDB */, void* akArguments__p) {
    SKD_FN(14149ca70);
    BSScript__StackFrame* self /* src: GUESS (medium) */ = (BSScript__StackFrame*)this;
    Struct_14149ca70_srcList* akArguments /* name src: FO4_PDB */ = (Struct_14149ca70_srcList*)akArguments__p;
    unsigned long long newRef = apFunc->ptr;  // src: GUESS (medium)
    unsigned long long oldRef = (unsigned long long)self->owningFunction;  // src: GUESS (medium)
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&((Struct_14149ca70_newRef*)newRef)->refCount[0]);
        *(unsigned long long*)&self->owningFunction = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&((BSScript__Internal__AutoPropGetFunction*)oldRef)->_refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    volatile long* newCounter = *apObjType;  // src: GUESS (medium)
    volatile long* oldCounter = (volatile long*)self->owningObjectType;  // src: GUESS (medium)
    if (newCounter != oldCounter) {
        if (newCounter)
            _InterlockedIncrement(newCounter);
        *(volatile long**)&self->owningObjectType = newCounter;
        if (oldCounter && _InterlockedExchangeAdd(oldCounter, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)oldCounter);
            operator_delete_sized((void*)oldCounter, 0x38);  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    }
    BSScript_Variable_Assign((unsigned long long*)(void**)&self->self.unk00, akSelf);

    Struct_14149d500* owner = (Struct_14149d500*)self->parent;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    bool result = true;  // src: GUESS (medium)
    unsigned int count = owner->pageCount;  // src: GUESS (medium)
    if (count) {
        unsigned int next;  // src: GUESS (medium)
        do {
            if (found)
                break;
            char* base = (char*)&owner->pages;  // src: GUESS (medium)
            if (owner->pageCapacityAndLocalBit >= 0)
                base = *(char**)base;
            unsigned int* entry = ((Struct_14149ca70_base_el*)base)[(unsigned long long)idx].page;  // src: GUESS (medium)
            found = (unsigned long long)self >= (unsigned long long)(entry + 1) && (unsigned long long)self < (unsigned long long)entry + *entry + 4;
            next = idx + 1;  // src: GUESS (low)
            if (found)
                next = idx;
            idx = next;
        } while (next < count);
    }

    Struct_14149ca70_srcList* srcList = akArguments;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    unsigned int prevI = 0;  // src: GUESS (medium)
    unsigned int limit = 0;  // src: GUESS (medium)
    do {
        prevI = i;
        if (i >= srcList->count)
            break;
        limit = self->size;
        result = i < limit;
        if (i < limit) {
            Struct_14149d500* owner2 = (Struct_14149d500*)self->parent;  // src: GUESS (medium)
            unsigned long long srcArr = srcList->entries;  // src: GUESS (medium)
            unsigned int slotIdx = idx;  // src: GUESS (medium)
            unsigned int offsetOut = 0;  // src: GUESS (medium)
            BSScript_Stack_CalculateVariablePosition(owner2, self, i, &slotIdx, &offsetOut);
            char* base2 = (char*)&owner2->pages;  // src: GUESS (medium)
            if (owner2->pageCapacityAndLocalBit >= 0)
                base2 = *(char**)base2;
            unsigned long long slot = ((Struct_14149ca70_base2_el*)base2)[(unsigned long long)slotIdx].page;  // src: GUESS (medium)
            BSScript_Variable_Assign((unsigned long long*)(slot + offsetOut + 4), (unsigned long long*)&((Struct_14149ca70_srcArr_el*)srcArr)[(unsigned long long)i]);
        }
        ++i;
    } while (prevI < limit);

    if (result) {
        Struct_14149ca70* obj = (Struct_14149ca70*)apFunc->ptr;
        char* vt = (char*)obj->ptr;
        ((BSScript__IFunction*)obj)->InsertLocals(self);
    }
    return result;
}

// sub_14149cc60  name: BSScript::StackFrame::PreSave  // src: LE_MAP (?PreSave@StackFrame@BSScript@@ABEXAAVIVMSaveLoadInterface@2@ABVIVirtualMachine@2@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_14149cc60: serializes/visits node metadata, optional sub_1414a1170 payload, and chunked array elements via sub_141490ac0
void BSScript__StackFrame::PreSave(BSScript__IVMSaveLoadInterface* akSaveLoadInterface /* name src: FO4_PDB */, BSScript__IVirtualMachine* akVM /* name src: FO4_PDB */) {
    SKD_FN(14149cc60);
    BSScript__StackFrame* node /* src: GUESS (low) */ = this;
    Struct_1414aafe0* list = (Struct_1414aafe0*)(((void*** (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)akSaveLoadInterface)->GetWritableStringTable2)(akSaveLoadInterface));  // src: GUESS (medium)
    BSScript_Internal_WritableStringTable_AddToStringTableCI((void**)list, (void* const*)((uintptr_t)node->owningObjectType + 8));

    void* reader = node->owningFunction;  // src: GUESS (medium)
    void* const* pieceA = (*(void* const*(__fastcall**)(void*))(*(uintptr_t*)reader + 0x10))(reader);  // src: GUESS (low)
    BSScript_Internal_WritableStringTable_AddToStringTableCI((void**)list, pieceA);

    reader = node->owningFunction;
    void* const* pieceB = (*(void* const*(__fastcall**)(void*))(*(uintptr_t*)reader + 0x08))(reader);  // src: GUESS (low)
    BSScript_Internal_WritableStringTable_AddToStringTableCI((void**)list, pieceB);

    reader = node->owningFunction;
    if (!(*(bool(__fastcall**)(void*))(*(uintptr_t*)reader + 0x48))(reader)) {
        reader = node->owningFunction;
        void* const* pieceC = (*(void* const*(__fastcall**)(void*))(*(uintptr_t*)reader + 0x18))(reader);  // src: GUESS (low)
        BSScript_Internal_WritableStringTable_AddToStringTableCI((void**)list, pieceC);
    }

    StackObj1414a1170 localObj;
    if (BSScript_BuildUnlinkedFunction(&node->owningFunction, &node->owningObjectType, akVM, &localObj)) {
        BSScript_UnlinkedTypes_Function_AddToStringTable((char*)&localObj, (void**)list);
    }

    BSScript_Variable_PreSave((int*)((uintptr_t)node + 0x28), akSaveLoadInterface);

    Struct_14149cc60_tbl* table = (Struct_14149cc60_tbl*)node->parent;  // src: GUESS (low)
    uint32_t idx = 0;  // src: GUESS (low)
    bool found = false;  // src: GUESS (low)
    uint32_t count = table->pageCount;  // src: GUESS (low)
    if (count) {
        uint32_t next;  // src: GUESS (low)
        do {
            if (found)
                break;
            uintptr_t base = (uintptr_t)&table->pages;  // src: GUESS (low)
            if (table->capacityFlags >= 0)
                base = (uintptr_t)table->pages;
            uint32_t* chunk = *(uint32_t**)(base + 0x10ULL * idx);  // src: GUESS (low)
            found = (uintptr_t)node >= (uintptr_t)(chunk + 1) && (uintptr_t)node < (uintptr_t)chunk + 4 + *chunk;
            next = idx + 1;
            if (found)
                next = idx;
            idx = next;
        } while (next < count);
    }

    for (uint32_t i = 0; i < node->size; ++i) {
        Struct_14149cc60_tbl* tbl = (Struct_14149cc60_tbl*)node->parent;  // src: GUESS (low)
        uint32_t chunkIdx = idx;  // src: GUESS (low)
        uint32_t chunkCount = tbl->pageCount;  // src: GUESS (low)
        if (idx >= chunkCount)
            goto find_chunk;
        {
            uintptr_t chunkBase = (uintptr_t)&tbl->pages;  // src: GUESS (low)
            if (tbl->capacityFlags >= 0)
                chunkBase = (uintptr_t)tbl->pages;
            uint32_t* curChunk = *(uint32_t**)(chunkBase + 0x10ULL * idx);  // src: GUESS (low)
            if ((uintptr_t)node < (uintptr_t)(curChunk + 1) || (uintptr_t)node >= (uintptr_t)curChunk + 4 + *curChunk) {
            find_chunk:
                chunkIdx = 0;
                bool found2 = false;  // src: GUESS (low)
                if (chunkCount) {
                    uint32_t next2;  // src: GUESS (low)
                    do {
                        if (found2)
                            break;
                        uintptr_t base2 = (uintptr_t)&tbl->pages;  // src: GUESS (low)
                        if (tbl->capacityFlags >= 0)
                            base2 = (uintptr_t)tbl->pages;
                        uint32_t* chunk2 = *(uint32_t**)(base2 + 0x10ULL * chunkIdx);  // src: GUESS (low)
                        found2 = (uintptr_t)node >= (uintptr_t)(chunk2 + 1) && (uintptr_t)node < (uintptr_t)chunk2 + 4 + *chunk2;
                        next2 = chunkIdx + 1;
                        if (found2)
                            next2 = chunkIdx;
                        chunkIdx = next2;
                    } while (next2 < chunkCount);
                }
            }
        }

        int32_t flag = tbl->capacityFlags;  // src: GUESS (low)
        uintptr_t* baseField = (uintptr_t*)&tbl->pages;  // src: GUESS (low)
        uintptr_t base3 = (uintptr_t)baseField;  // src: GUESS (low)
        if (flag >= 0)
            base3 = *baseField;
        uint32_t offset = (uint32_t)((uintptr_t)node + 0x3C) + ((i << 4) - *(uint32_t*)(base3 + 0x10ULL * chunkIdx));  // src: GUESS (low)
        while (true) {
            uintptr_t* ptrs = baseField;  // src: GUESS (low)
            if (flag >= 0)
                ptrs = (uintptr_t*)tbl->pages;
            if ((uint64_t)offset + 0x10 <= *(uint32_t*)ptrs[2 * chunkIdx])
                break;
            uintptr_t* ptrs2 = baseField;  // src: GUESS (low)
            if (flag >= 0)
                ptrs2 = (uintptr_t*)tbl->pages;
            uint32_t size = *(uint32_t*)ptrs2[2 * chunkIdx];  // src: GUESS (low)
            Struct_14149cc60_ptrs3_el* ptrs3 = (Struct_14149cc60_ptrs3_el*)baseField;  // src: GUESS (low)
            if (flag >= 0)
                ptrs3 = (Struct_14149cc60_ptrs3_el*)tbl->pages;
            offset += ptrs3[chunkIdx].baseOffset - size;
            ++chunkIdx;
            if (flag >= 0)
                baseField = (uintptr_t*)&tbl->pages;
        }
        if (flag >= 0)
            baseField = (uintptr_t*)tbl->pages;
        BSScript_Variable_PreSave((int*)(baseField[2 * chunkIdx] + (uint64_t)offset + 4), akSaveLoadInterface);
    }
}

// sub_14149cf60  name: BSScript::StackFrame::SaveFrame  // src: LE_MAP (?SaveFrame@StackFrame@BSScript@@ABE_NAAVBSStorage@@ABVIVMSaveLoadInterface@2@ABVIVirtualMachine@2@II@Z, matched by unique string "Failed to write stack frame %u in stack %u to sa...")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14149cf60: BSScript stack frame save serialization
bool BSScript__StackFrame::SaveFrame(BSMemStorage* stream /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* ctx /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* logSink /* src: GUESS (medium) */, unsigned int stackIndex /* src: GUESS (medium) */, unsigned int frameIndex /* src: GUESS (medium) */) {
    SKD_FN(14149cf60);
    BSScript__StackFrame* frame /* src: GUESS (medium) */ = this;
    unsigned int frameCount = frame->size;  // src: GUESS (medium)
    if (*(unsigned char*)&stream->swapBytes) {
        frameCount = _byteswap_ulong(frameCount);
    }

    int err1;  // src: GUESS (medium)
    if (stream->useStreamBuffer && stream->streamBuffer) {
        err1 = BSStorage_PrepareStreamBuffer((Stream*)stream, 4u);
        if (!err1) {
            Struct_140ec2310* bufPtr = stream->streamBuffer;  // src: GUESS (low)
            *(unsigned int*)bufPtr->head = frameCount;
            *(uintptr_t*)&bufPtr->head += 4;
        }
    } else {
        err1 = ((int (*)(char*, uintptr_t, unsigned int*))(*(BSMemStorage_vtbl**)stream)->Write)((char*)stream, 4, &frameCount);
    }

    void* obj10 = frame->owningFunction;
    unsigned char ownerFlag = (*(unsigned char(__fastcall**)(void*))(*(uintptr_t*)obj10 + 0x48))(obj10);  // src: GUESS (low)
    unsigned char base_flag = (ownerFlag != 0) ? 1 : 0;
    unsigned char flagsByte = base_flag | 2;  // src: GUESS (medium)
    if (!frame->instructionsValid) {
        flagsByte = base_flag;
    }

    bool wroteOk = false;  // src: GUESS (medium)
    if (!err1) {
        char flagByte = flagsByte;  // src: GUESS (medium)
        int err2;
        if (stream->useStreamBuffer && stream->streamBuffer) {
            err2 = BSStorage_PrepareStreamBuffer((Stream*)stream, 1u);
            if (!err2) {
                Struct_140ec2310* bufPtr2 = stream->streamBuffer;  // src: GUESS (low)
                *(*(char**)&bufPtr2->head)++ = flagByte;
            }
        } else {
            err2 = ((int (*)(char*, uintptr_t, char*))(*(BSMemStorage_vtbl**)stream)->Write)((char*)stream, 1, &flagByte);
        }

        if (!err2) {
            void* obj10_b = frame->owningFunction;
            char tagByte = (*(char(__fastcall**)(void*))(*(uintptr_t*)obj10_b + 0x58))(obj10_b);  // src: GUESS (low)
            if (stream->useStreamBuffer && stream->streamBuffer) {
                if (!BSStorage_PrepareStreamBuffer((Stream*)stream, 1u)) {
                    Struct_140ec2310* bufPtr3 = stream->streamBuffer;  // src: GUESS (low)
                    *(*(char**)&bufPtr3->head)++ = tagByte;
                    wroteOk = true;
                }
            } else {
                if (!((int (*)(char*, uintptr_t, char*))(*(BSMemStorage_vtbl**)stream)->Write)((char*)stream, 1, &tagByte)) {
                    wroteOk = true;
                }
            }
        }
    }

    Struct_1414ab550* frameCtx = (Struct_1414ab550*)((void* (*)(char*))(*(BSScript__IVMSaveLoadInterface_vtbl**)ctx)->GetWritableStringTable)((char*)ctx);  // src: GUESS (medium)
    bool ok = false;  // src: GUESS (medium)
    if (wroteOk) {
        if (BSScript_Internal_WritableStringTable_WriteStringCI(frameCtx, stream, (void* const*)((uintptr_t)frame->owningObjectType + 8))) {
            void* obj10_c = frame->owningFunction;
            void* const* funcName = (*(void* const*(__fastcall**)(void*))(*(uintptr_t*)obj10_c + 0x10))(obj10_c);
            if (BSScript_Internal_WritableStringTable_WriteStringCI(frameCtx, stream, funcName)) {
                void* obj10_d = frame->owningFunction;
                void* const* stateName = (*(void* const*(__fastcall**)(void*))(*(uintptr_t*)obj10_d + 0x8))(obj10_d);
                if (BSScript_Internal_WritableStringTable_WriteStringCI(frameCtx, stream, stateName)) {
                    ok = true;
                }
            }
        }
    }

    bool do_temp = false;
    void* obj10_e = frame->owningFunction;
    if (ownerFlag || (*(unsigned int(__fastcall**)(void*))(*(uintptr_t*)obj10_e + 0x58))(obj10_e)) {
        if (ok) {
            do_temp = true;
        }
    } else {
        if (ok) {
            void* obj10_f = frame->owningFunction;
            void* const* typeName = (*(void* const*(__fastcall**)(void*))(*(uintptr_t*)obj10_f + 0x18))(obj10_f);
            if (BSScript_Internal_WritableStringTable_WriteStringCI(frameCtx, stream, typeName)) {
                do_temp = true;
            } else {
                ok = false;
            }
        } else {
            ok = false;
        }
    }

    if (do_temp) {
        FrameTemp temp;
        ok = BSScript_BuildUnlinkedFunction(&frame->owningFunction, &frame->owningObjectType, logSink, &temp);
        if (ok) {
            char tempTag = 3;  // src: GUESS (low)
            int err3;
            if (stream->useStreamBuffer && stream->streamBuffer) {
                err3 = BSStorage_PrepareStreamBuffer((Stream*)stream, 1u);
                if (!err3) {
                    Struct_140ec2310* bufPtr4 = stream->streamBuffer;  // src: GUESS (low)
                    *(*(char**)&bufPtr4->head)++ = tempTag;
                }
            } else {
                err3 = ((int (*)(char*, uintptr_t, char*))(*(BSMemStorage_vtbl**)stream)->Write)((char*)stream, 1, &tempTag);
            }

            if (!err3 && !(unsigned int)BSStorage_Write_unsigned_char((Stream*)stream, 2) && BSScript_UnlinkedTypes_Function_WriteToStorage(&temp, frameCtx, stream)) {
                ok = true;
            } else {
                ok = false;
            }
        }
    }

    unsigned int frameSlot = frame->IP;  // src: GUESS (medium)
    void* obj10_g = frame->owningFunction;
    if (!(*(bool(__fastcall**)(void*))(*(uintptr_t*)obj10_g + 0x40))(obj10_g)) {
        frameSlot = BSScript_ByteCode_PackedInstructionStream_GetInstructionNumberForOffset((char*)(frame->owningFunction) + 0x48, frame->IP);
    }

    bool success = ok && !BSStream_WriteUInt32((char*)stream, frameSlot) && BSScript_Variable_WriteVariable((unsigned int*)((uintptr_t)frame + 0x28), stream, (char*)ctx);  // src: GUESS (medium)

    Struct_14149cf60_v37* frameTable = (Struct_14149cf60_v37*)frame->parent;  // src: GUESS (low)
    unsigned int tableIndex = 0;
    bool isFrameFound = false;
    unsigned int tableCount = frameTable->pageCount;
    if (tableCount) {
        do {
            if (isFrameFound)
                break;
            uintptr_t tableBase = (uintptr_t)&frameTable->pages;
            if (frameTable->parentMode >= 0)
                tableBase = (uintptr_t)frameTable->pages;
            unsigned int* blockHeader = *(unsigned int**)(tableBase + 0x10ULL * tableIndex);
            isFrameFound = (uintptr_t)frame >= (uintptr_t)(blockHeader + 1) && (uintptr_t)frame < (uintptr_t)blockHeader + *blockHeader + 4;
            unsigned int nextIndex = tableIndex + 1;
            if (isFrameFound)
                nextIndex = tableIndex;
            tableIndex = nextIndex;
        } while (tableIndex < tableCount);
    }

    unsigned int varIndex = 0;
    if (frame->size) {
        while (success) {
            Struct_14149cf60_v37* parentTable = (Struct_14149cf60_v37*)frame->parent;
            unsigned int blockIndex = tableIndex;
            unsigned int parentCount = parentTable->pageCount;
            bool need_search = true;
            if (tableIndex < parentCount) {
                uintptr_t parentBase = (uintptr_t)&parentTable->pages;
                if (parentTable->parentMode >= 0)
                    parentBase = (uintptr_t)parentTable->pages;
                unsigned int* parentHeader = *(unsigned int**)(parentBase + 0x10ULL * tableIndex);
                if ((uintptr_t)frame >= (uintptr_t)(parentHeader + 1) && (uintptr_t)frame < (uintptr_t)parentHeader + *parentHeader + 4) {
                    need_search = false;
                }
            }
            if (need_search) {
                blockIndex = 0;
                bool isParentFound = false;
                if (parentCount) {
                    do {
                        if (isParentFound)
                            break;
                        uintptr_t searchBase = (uintptr_t)&parentTable->pages;
                        if (parentTable->parentMode >= 0)
                            searchBase = (uintptr_t)parentTable->pages;
                        unsigned int* searchHeader = *(unsigned int**)(searchBase + 0x10ULL * blockIndex);
                        isParentFound = (uintptr_t)frame >= (uintptr_t)(searchHeader + 1) && (uintptr_t)frame < (uintptr_t)searchHeader + *searchHeader + 4;
                        unsigned int searchNext = blockIndex + 1;
                        if (isParentFound)
                            searchNext = blockIndex;
                        blockIndex = searchNext;
                    } while (blockIndex < parentCount);
                }
            }

            int parentMode = parentTable->parentMode;
            uintptr_t* parentSlots = (uintptr_t*)&parentTable->pages;
            uintptr_t parentData = (uintptr_t)&parentTable->pages;
            if (parentMode >= 0)
                parentData = *parentSlots;
            unsigned int writePos = 0x10 * varIndex - *(unsigned int*)(parentData + 0x10ULL * blockIndex) + (unsigned int)(uintptr_t)frame + 0x3C;
            while (true) {
                uintptr_t* slotArray = parentSlots;
                if (parentMode >= 0)
                    slotArray = (uintptr_t*)parentTable->pages;
                if ((uintptr_t)writePos + 0x10 <= *(unsigned int*)slotArray[2 * blockIndex])
                    break;
                uintptr_t* slotCursor = parentSlots;
                if (parentMode >= 0)
                    slotCursor = (uintptr_t*)parentTable->pages;
                unsigned int blockStart = *(unsigned int*)slotCursor[2 * blockIndex];
                uintptr_t* blockArray = parentSlots;
                if (parentMode >= 0)
                    blockArray = (uintptr_t*)parentTable->pages;
                writePos += (unsigned int)blockArray[2 * blockIndex++ + 1] - blockStart;
                if (parentMode >= 0)
                    parentSlots = (uintptr_t*)&parentTable->pages;
            }
            if (parentMode >= 0)
                parentSlots = (uintptr_t*)parentTable->pages;
            success = BSScript_Variable_WriteVariable((unsigned int*)(writePos + 4ULL + parentSlots[2 * blockIndex]), stream, (char*)ctx);  // src: GUESS (low)
            if (++varIndex >= frame->size)
                break;
        }
    }

    if (!success) {
        char Buffer[1024];
        crt_sprintf_s_18990(Buffer, 0x400u, "Failed to write stack frame %u in stack %u to save", frameIndex, stackIndex);
        logSink->PostErrorToLogger_3(Buffer, 2);
    }

    return success;  // src: GUESS (low)
}

// sub_14149d500  name: BSScript::StackFrame::LoadFrame  // src: LE_MAP (?LoadFrame@StackFrame@BSScript@@AAE_NABVBSStorage@@AAVIVMSaveLoadInterface@2@AAVIVirtualMachine@2@ABV?$BSTSmartPointer@VStack@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@IAA_N@Z, matched by unique string "Variable %u in stack frame %u in stack %u loaded...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14149d500: BSScript::StackFrame::Load
unsigned char BSScript__StackFrame::LoadFrame(BSMemStorage* reader /* src: GUESS (high) */, BSScript__IVMSaveLoadInterface* loader /* src: GUESS (low) */, BSScript__IVirtualMachine* logger /* src: GUESS (medium) */, void* stackRef__p, unsigned int frameIndex /* src: GUESS (high) */, void* resumeFlag__p) {
    SKD_FN(14149d500);
    BSScript__StackFrame* frame /* src: GUESS (medium) */ = this;
    Struct_14149d500_stackRef* stackRef /* src: GUESS (medium) */ = (Struct_14149d500_stackRef*)stackRef__p;
    Struct_14149d500_resumeFlag* resumeFlag /* src: GUESS (low) */ = (Struct_14149d500_resumeFlag*)resumeFlag__p;
    TagScope tagScope(0x14);

    frame->instructionsValid = 1;

    unsigned char rawFlag = 0;
    int readStatus = ((int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)reader)->Read)(reader, 1, &rawFlag);
    unsigned char rawFlagValue = 0;  // src: GUESS (confidence: medium)
    if (!readStatus)
        rawFlagValue = rawFlag;
    bool ok = (readStatus == 0);
    unsigned char flagBit = rawFlagValue & 1;

    int fnType = 0;
    unsigned short ver = ((unsigned short (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)loader)->GetSaveGameVersion)(loader);
    if (ver >= 2) {
        unsigned char rawType = 0;
        unsigned char t = 0;
        if (ok && ((int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)reader)->Read)(reader, 1, &rawType) == 0) {
            t = rawType;
            ok = true;
            if (t >= 3) {
                char buf[1024];
                crt_sprintf_s_18990(
                    buf,
                    0x400,
                    "Function type is out of range. Stack frame %u in stack %u will not be resumed",
                    frameIndex,
                    stackRef->stack->unk80);
                ((void (*)(void*, char*, long long))(*(BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, buf, 1);
                goto after_type;
            }
        } else {
            ok = false;
        }
        fnType = t;
    }
after_type:
    CompiledScriptStringTable* strtab = (CompiledScriptStringTable*)(((char* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)loader)->GetReadableStringTable)(loader));

    void* sobjTypeName /* name src: FO4_PDB */ = nullptr;
    BSFixedString_ctor_b1040(&sobjTypeName, (void* const*)InputEvent_QUserEvent_7eed0());

    bool objectNameOk = ok && BSScript_Internal_ReadableStringTable_ReadString(strtab, reader, &sobjTypeName);

    bool typesValid = false;
    if (logger->GetScriptObjectType1(&sobjTypeName, &frame->owningObjectType) &&
        frame->owningObjectType != nullptr) {
        typesValid = true;
    } else {
        typesValid = false;
    }

    volatile long* objTypeInfo = nullptr;
    bool typeInfoOk = objectNameOk && BSScript_Internal_ReadableStringTable_ReadString(strtab, reader, &sobjTypeName);
    if (logger->GetScriptObjectType1(&sobjTypeName, &objTypeInfo) &&
        objTypeInfo != nullptr && typesValid) {
        typesValid = true;
    } else {
        typesValid = false;
    }

    volatile long* fnPtr = nullptr;
    void* sfuncName /* name src: FO4_PDB */ = nullptr;
    BSFixedString_ctor_b1040(&sfuncName, (void* const*)InputEvent_QUserEvent_7eed0());
    void* sstateName /* name src: FO4_PDB */ = nullptr;
    BSFixedString_ctor_b1040(&sstateName, &g_sEmptyStateNameC);

    bool funcNameOk = typeInfoOk && BSScript_Internal_ReadableStringTable_ReadString(strtab, reader, &sfuncName);

    if (fnType != 0) {
        if (funcNameOk && objTypeInfo && sub_141492230((char*)objTypeInfo, &sfuncName, true)) {
            char kpropInfo[64] /* name src: FO4_PDB */;
            BSScript_ObjectTypeInfo_GetProperty((void*)objTypeInfo, kpropInfo, &sfuncName, 1);
            if (fnType == 1)
                BSScript_PropertyTypeInfo_GetGetFunction(kpropInfo, (long long*)&fnPtr);
            else
                BSScript_PropertyTypeInfo_GetSetFunction(kpropInfo, (void**)&fnPtr);
            BSScript_PropertyTypeInfo_dtor(kpropInfo);
        }
    } else if (flagBit) {
        if (funcNameOk && objTypeInfo)
            BSScript_ObjectTypeInfo_GetStaticFunction((char*)objTypeInfo, &sfuncName, (void**)&fnPtr, 1);
    } else {
        if (funcNameOk && BSScript_Internal_ReadableStringTable_ReadString(strtab, reader, &sstateName)) {
            funcNameOk = true;
            if (objTypeInfo)
                BSScript_ObjectTypeInfo_GetStateFunction((char*)objTypeInfo, (__int64*)&sstateName, (__int64*)&sfuncName, (__int64*)&fnPtr, 1);
        } else {
            funcNameOk = false;
        }
    }

    unsigned char firstByte = 0;
    volatile long* psaveGameFunction /* name src: FO4_PDB */ = nullptr;
    if (funcNameOk) {
        unsigned char secondByte = 0;
        unsigned char tmp1 = 0, tmp2 = 0;
        bool readBytesOk = false;
        if (((int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)reader)->Read)(reader, 1, &tmp1) == 0) {
            firstByte = tmp1;
            if (((int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)reader)->Read)(reader, 1, &tmp2) == 0) {
                secondByte = tmp2;
                readBytesOk = true;
            }
        }

        if (BSScript_StackFrame_LoadFrame_guard > _Init_thread_epoch) {
            ((void (*)(int* guard))crt_Init_thread_header)(&BSScript_StackFrame_LoadFrame_guard);
            if (BSScript_StackFrame_LoadFrame_guard == -1) {
                BSFixedString_ctor_b0f90(&g_strSavegame, "<savegame>");
                crt_atexit(BSFixedString_Release_On_c06e0);
                ((void (*)(int* guard))crt_Init_thread_footer)(&BSScript_StackFrame_LoadFrame_guard);
            }
        }

        UnlinkedFunc ufn;
        if (readBytesOk) {
            const char* sgName = g_strSavegame;
            Opaque_14149d500_log* log = (Opaque_14149d500_log*)logger->GetErrorLogger();
            unsigned short ver2 = ((unsigned short (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)loader)->GetSaveGameVersion)(loader);
            if (BSScript_UnlinkedTypes_Function_ReadFromStorage((char*)&ufn, strtab, reader, firstByte, secondByte, ver2 < 2, 0, sgName, log)) {
                funcNameOk = true;
                void* resolveFunctor[2];
                resolveFunctor[0] = vtbl_141b24730;
                resolveFunctor[1] = logger;
                if ((unsigned char)ufn.f8[9] != 0) {
                    BSScript__ErrorLogger* log2 = (BSScript__ErrorLogger*)(logger->GetErrorLogger());
                    typesValid = BSScript_UnlinkedTypes_Function_ConvertFunction(
                                     (long long)&ufn,
                                     (long long*)&g_strSavegame,
                                     (long long*)&sobjTypeName,
                                     (long long*)&sstateName,
                                     (long long*)&sfuncName,
                                     0,
                                     (Q*)resolveFunctor,
                                     nullptr,
                                     (long long)log2,
                                     (Q*)&psaveGameFunction) != 0;
                } else if (objTypeInfo) {
                    if ((objTypeInfo[8] & 3) == 3) {
                        ScrapMap smap;
                        BSScript_ObjectTypeInfo_GetVariableHash((char*)objTypeInfo, (char*)&smap, true);
                        BSScript__ErrorLogger* log2 = (BSScript__ErrorLogger*)(logger->GetErrorLogger());
                        typesValid = BSScript_UnlinkedTypes_Function_ConvertFunction(
                                         (long long)&ufn,
                                         (long long*)&g_strSavegame,
                                         (long long*)&sobjTypeName,
                                         (long long*)&sstateName,
                                         (long long*)&sfuncName,
                                         (long long)&smap,
                                         (Q*)resolveFunctor,
                                         nullptr,
                                         (long long)log2,
                                         (Q*)&psaveGameFunction) != 0;
                    } else {
                        typesValid = false;
                        char buf[1024];
                        crt_sprintf_s_18990(
                            buf,
                            0x400,
                            "Object %s is flagged as invalid. Stack frame %u in stack %u will not be resumed",
                            sobjTypeName,
                            frameIndex,
                            stackRef->stack->unk80);
                        ((void (*)(void*, char*, long long))(*(BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, buf, 1);
                    }
                }
                BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(resolveFunctor);
            } else {
                funcNameOk = false;
            }
        } else {
            funcNameOk = false;
        }
    }

    volatile long** slotFn = (volatile long**)((unsigned long long)frame + 0x10);
    if (fnPtr) {
        if (!psaveGameFunction) {
            volatile long* old = *slotFn;
            if (fnPtr != old) {
                _InterlockedIncrement(fnPtr + 2);
                *slotFn = fnPtr;
                if (old && _InterlockedExchangeAdd(old + 2, -1) == 1)
                    (**(void (***)(volatile long*, long long))old)(old, 1);
            }
        } else if (BSScript_AreFunctionsIdenticalForStack(&fnPtr, &psaveGameFunction)) {
            volatile long* chosen = fnPtr;
            volatile long* old = *slotFn;
            if (chosen != old) {
                if (chosen)
                    _InterlockedIncrement(chosen + 2);
                *slotFn = chosen;
                if (old && _InterlockedExchangeAdd(old + 2, -1) == 1)
                    (**(void (***)(volatile long*, long long))old)(old, 1);
            }
        } else {
            if (!(*(bool (**)(volatile long*))(*(void***)fnPtr + 8))(fnPtr) &&
                (*(bool (**)(volatile long*))(*(void***)psaveGameFunction + 8))(psaveGameFunction)) {
                char buf[1024];
                crt_sprintf_s_18990(
                    buf,
                    0x400,
                    "Function %s.%s.%s in stack frame %u in stack %u is native in the save, but non-native in game. Cannot restore function.",
                    sobjTypeName,
                    sstateName,
                    sfuncName,
                    frameIndex,
                    stackRef->stack->unk80);
                ((void (*)(void*, char*, long long))(*(BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, buf, 2);
                frame->instructionsValid = 0;
                Opaque_14149d500_zero* zero = nullptr;
                BSTSmartPointer_assign_96410((void**)slotFn, (void**)&zero);
            } else {
                char buf[1024];
                crt_sprintf_s_18990(
                    buf,
                    0x400,
                    "Function %s.%s.%s in stack frame %u in stack %u differs from the in-game resource files - using version from save",
                    sobjTypeName,
                    sstateName,
                    sfuncName,
                    frameIndex,
                    stackRef->stack->unk80);
                ((void (*)(void*, char*, long long))(*(BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, buf, 1);
                volatile long* chosen = psaveGameFunction;
                volatile long* old = *slotFn;
                if (chosen != old) {
                    if (chosen)
                        _InterlockedIncrement(chosen + 2);
                    *slotFn = chosen;
                    if (old && _InterlockedExchangeAdd(old + 2, -1) == 1)
                        (**(void (***)(volatile long*, long long))old)(old, 1);
                }
            }
        }
    } else if (psaveGameFunction) {
        char buf[1024];
        crt_sprintf_s_18990(
            buf,
            0x400,
            "Function %s.%s.%s in stack frame %u in stack %u doesn't exist in the in-game resource files - using version from save",
            sobjTypeName,
            sstateName,
            sfuncName,
            frameIndex,
            stackRef->stack->unk80);
        ((void (*)(void*, char*, long long))(*(BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, buf, 1);
        volatile long* chosen = psaveGameFunction;
        volatile long* old = *slotFn;
        if (chosen != old) {
            if (chosen)
                _InterlockedIncrement(chosen + 2);
            *slotFn = chosen;
            if (old && _InterlockedExchangeAdd(old + 2, -1) == 1)
                (**(void (***)(volatile long*, long long))old)(old, 1);
        }
    } else {
        volatile long* old = *slotFn;
        if (old) {
            *slotFn = nullptr;
            if (_InterlockedExchangeAdd(old + 2, -1) == 1)
                (**(void (***)(volatile long*, long long))old)(old, 1);
        }
    }

    unsigned char frameOk = 0;
    if (funcNameOk) {
        unsigned int ip = 0;
        if (((int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)reader)->Read)(reader, 4, &ip) == 0) {
            frame->IP = ip;
            if (reader->swapBytes)
                frame->IP = _byteswap_ulong(frame->IP);
            if (*slotFn && !((BSScript__IFunction*)(*slotFn))->GetIsNative()) {
                frame->IP = BSScript_ByteCode_PackedInstructionStream_GetOffsetForInstructionNumber((char*)*slotFn + 0x48, frame->IP);
            }
            if (BSScript_Variable_ReadVariable((void*)((unsigned long long)frame + 0x28), reader, loader, logger, &typesValid))
                frameOk = 1;
        }
    }

    bool varsMatch = true;
    Struct_14149d500* stack = (Struct_14149d500*)frame->parent;
    unsigned int pageHint = 0;
    bool foundPage = false;
    unsigned int pageCount = stack->pageCount;
    if (pageCount) {
        do {
            if (foundPage)
                break;
            char* pages = (char*)&stack->pages;
            if (stack->pageCapacityAndLocalBit >= 0)
                pages = (char*)stack->pages;
            unsigned int* page = *(unsigned int**)(pages + 0x10ULL * pageHint);
            foundPage = ((unsigned long long)frame >= (unsigned long long)(page + 1) && (unsigned long long)frame < (unsigned long long)page + *page + 4);
            unsigned int next = pageHint + 1;
            if (foundPage)
                next = pageHint;
            pageHint = next;
        } while (pageHint < pageCount);
    }

    if (frameOk && *slotFn) {
        unsigned int fnVarCount = ((BSScript__IFunction*)(*slotFn))->GetStackFrameSize();
        varsMatch = (frame->size == fnVarCount);
        if (varsMatch) {
            void* tmpStr = nullptr;
            BSFixedString_ctor_b1040(&tmpStr, (void* const*)InputEvent_QUserEvent_7eed0());
            unsigned long long varType = 0;
            unsigned int paramCount = ((BSScript__IFunction*)(*slotFn))->GetParamCount();
            for (unsigned int i = 0; i < paramCount;) {
                ((BSScript__IFunction*)(*slotFn))->GetParam(i, &tmpStr, &varType);
                Variant v;
                v.a = varType;
                v.b = 0;
                Struct_14149d500_st* st = (Struct_14149d500_st*)frame->parent;
                unsigned int ph = pageHint;
                unsigned int off = 0;
                ((__int64 (*)(char* a1, unsigned __int64 a2, int a3, unsigned int* a4, unsigned int* a5))BSScript_Stack_CalculateVariablePosition)((char*)st, (unsigned long long)frame, i, &ph, &off);
                char* pages = (char*)&st->pages;
                if (st->pagesCapacity >= 0)
                    pages = st->pages;
                char* page = *(char**)(pages + 0x10ULL * ph);
                ((void (*)(unsigned long long* dst, unsigned long long* src))BSScript_Variable_Assign)((unsigned long long*)(page + off + 4), (unsigned long long*)&v);
                BSScript_Variable_Cleanup(&v);
                ++i;
                paramCount = ((BSScript__IFunction*)(*slotFn))->GetParamCount();
            }
            ((BSScript__IFunction*)(*slotFn))->InsertLocals(frame);
            ((void (*)(void* self))BSFixedString_Release)(&tmpStr);
        }
    }

    Variant readVar;
    readVar.a = 0;
    readVar.b = 0;
    unsigned int totalVars = frame->size;
    if (totalVars > 0) {
        unsigned int idx = 0;
        while (frameOk) {
            frameOk = BSScript_Variable_ReadVariable(&readVar, reader, loader, logger, &typesValid) ? 1 : 0;
            if (frameOk && varsMatch) {
                Struct_14149d500_st* st = (Struct_14149d500_st*)frame->parent;
                unsigned int ph = pageHint;
                unsigned int off = 0;
                ((__int64 (*)(char* a1, unsigned __int64 a2, int a3, unsigned int* a4, unsigned int* a5))BSScript_Stack_CalculateVariablePosition)((char*)st, (unsigned long long)frame, idx, &ph, &off);
                char* pages = (char*)&st->pages;
                if (st->pagesCapacity >= 0)
                    pages = st->pages;
                char* page = *(char**)(pages + 0x10ULL * ph);
                u64* dstVar = (u64*)(page + off + 4);
                varsMatch = (readVar.a == *dstVar);
                if (varsMatch) {
                    ((void (*)(unsigned long long* dst, unsigned long long* src))BSScript_Variable_Assign)(dstVar, (unsigned long long*)&readVar);
                } else {
                    char buf[1024];
                    crt_sprintf_s_18990(
                        buf,
                        0x400,
                        "Variable %u in stack frame %u in stack %u loaded from save doesn't match compiled type - this function will be prevented from running",
                        idx,
                        frameIndex,
                        stackRef->stack->unk80);
                    ((void (*)(void*, char*, long long))(*(BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, buf, 1);
                }
            }
            if (++idx >= frame->size)
                goto check_read_ok;
        }
        goto read_failed;
    }

check_read_ok:
    if (!frameOk || !typesValid) {
    read_failed:
        char buf[1024];
        crt_sprintf_s_18990(
            buf,
            0x400,
            "Failed to read stack frame %u in stack %u from save",
            frameIndex,
            stackRef->stack->unk80);
        ((void (*)(void*, char*, long long))(*(BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, buf, 2);
    }

    if (!frame->instructionsValid || !varsMatch) {
        char sprintableState[1024] /* name src: FO4_PDB */;
        strcpy_s(sprintableState, 0x400, "the empty state");
        if (sstateName != g_sEmptyStateNameC)
            crt_sprintf_s_18990(sprintableState, 0x400, "the \"%s\" state", sstateName);
        char buf[1024];
        crt_sprintf_s_18990(
            buf,
            0x400,
            "Function %s.%s in %s differs since this save game was made - function will not be resumed",
            sobjTypeName,
            sfuncName,
            sprintableState);
        ((void (*)(void*, char*, long long))(*(BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, buf, 1);
    }

    if (resumeFlag->shouldResume && typesValid && varsMatch && frame->instructionsValid) {
        resumeFlag->shouldResume = 1;
        if (frameOk) {
            BSScript__ISavePatcherInterface* unk = (BSScript__ISavePatcherInterface*)logger->GetSavePatcherInterface();
            unk->PatchStackFrame(frame, logger);
        }
    } else {
        resumeFlag->shouldResume = 0;
    }

    BSScript_Variable_Cleanup(&readVar);
    if (psaveGameFunction && _InterlockedExchangeAdd(psaveGameFunction + 2, -1) == 1)
        (**(void (***)(volatile long*, long long))psaveGameFunction)(psaveGameFunction, 1);
    ((void (*)(void* self))BSFixedString_Release)(&sstateName);
    ((void (*)(void* self))BSFixedString_Release)(&sfuncName);
    if (fnPtr && _InterlockedExchangeAdd(fnPtr + 2, -1) == 1)
        (**(void (***)(volatile long*, long long))fnPtr)(fnPtr, 1);
    if (objTypeInfo && _InterlockedExchangeAdd(objTypeInfo, -1) == 1) {
        ((void (*)(char* self))BSScript_ObjectTypeInfo_dtor)((char*)objTypeInfo);
        operator_delete_sized((void*)objTypeInfo, 0x38);
    }
    ((void (*)(void* self))BSFixedString_Release)(&sobjTypeName);

    return frameOk;
}

// sub_1414a1bf0  name: BSScript::StackFrame::Clear  // src: FO4_PDB (?Clear@StackFrame@BSScript@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 7.4)
// sub_1414a1bf0: reset a frame header record (alloc tag 0x14 for the duration): drop the refcounted function
// object (+0x10, released through its vslot 0 deleting dtor) and name string (+0x18, sub_141491e00 + 0x38-byte
// free), reset the Variant at +0x28 from the shared empty value (sub_1409f1e30), then re-initialise each of the
// record's `count` (+0x38) 16-byte slots, which live after the 0x3c-byte header inside the owner's (*a1) block
// table, from the static empty value DAT_143259160 (sub_141491b00). Same slot walk as sub_14149c7d0.
void BSScript__StackFrame::Clear() {
    SKD_FN(1414a1bf0);
    BSScript__StackFrame* rec /* src: GUESS (medium) (frame header record) */ = (BSScript__StackFrame*)this;
    TagScope_1414a1bf0 tag;  // src: GUESS (medium) (alloc tag scope guard)
    BSScript__Internal__AutoPropGetFunction* fn = (BSScript__Internal__AutoPropGetFunction*)rec->owningFunction;  // src: GUESS (medium) (refcounted function object) [retyped fn -> BSScript__Internal__AutoPropGetFunction: GUESS (confidence: medium), read off the code]
    if (fn) {
        rec->owningFunction = 0;
        if (_InterlockedExchangeAdd((volatile long*)&fn->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(BSScript__Internal__AutoPropGetFunction_vtbl**)fn)->__vecDelDtor)(fn, 1);
    }
    BSScript__ObjectTypeInfo* name = (BSScript__ObjectTypeInfo*)rec->owningObjectType;  // src: GUESS (medium) (name string)
    if (name) {
        rec->owningObjectType = 0;
        if (_InterlockedExchangeAdd((volatile long*)name, -1) == 1) {
            name->Destruct_141491e00();
            operator_delete_sized(name, 0x38);
        }
    }
    BSScript_Variable_Assign((void**)&rec->self.unk00, BSScript_GetNoneVariable());
    unsigned cached = findBlock_1414a1bf0((char*)rec->parent, (unsigned long long)rec);  // src: GUESS (medium) (block index hint)
    unsigned i = 0;  // src: GUESS (high) (slot loop index)
    if (rec->size) {
        do {
            if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
                if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
                    *(unsigned long long*)(BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant) = 0;
                    ((Struct_1414a1bf0_DAT_143259160*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant)->unk08 = 0;
                    crt_atexit(BSScript_Variant_AtExit);
                    crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
                }
            }
            Struct_14149d500* owner = (Struct_14149d500*)rec->parent;  // src: GUESS (medium) (block owner)
            unsigned idx = cached;  // src: GUESS (medium) (current block index)
            if (idx >= owner->pageCount || !inBlock_1414a1bf0((unsigned long long)rec, (unsigned*)tabBase_1414a1bf0((char*)owner)[2 * idx]))
                idx = findBlock_1414a1bf0((char*)owner, (unsigned long long)rec);
            unsigned off = 0x10 * i - (unsigned)tabBase_1414a1bf0((char*)owner)[2 * idx] + (unsigned)(unsigned long long)rec + 0x3c;  // src: GUESS (low) (offset within block)
            for (;;) {
                unsigned long long* t = tabBase_1414a1bf0((char*)owner);  // src: GUESS (low) (block table)
                if ((unsigned long long)off + 0x10 <= *(unsigned*)t[2 * idx])
                    break;
                off += (unsigned)t[2 * idx + 1] - *(unsigned*)t[2 * idx];
                ++idx;
            }
            BSScript_Variable_Assign((unsigned long long*)(tabBase_1414a1bf0((char*)owner)[2 * idx] + (unsigned long long)off + 4),
                                     BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
            ++i;
        } while (i < rec->size);
    }
}

// name: BSScript::UnlinkedTypes::Function::SetFromFunction  // src: LE_MAP (?SetFromFunction@Function@UnlinkedTypes@BSScript@@QAEXABV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@PBV?$BSScrapArray@VBSFixedStringCI@@@@AAVErrorLogger@3@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1414d9f40: BSScript -- link one function from its unlinked (loaded .pex) form into the runtime
// function record a1: resets it (sub_1414d93b0), copies the return type / doc string / flags / user
// flags, the parameter names+types (a1+0x28 / a1+0x48, count a1+0x38) and, for non-native functions,
// the locals (a1+0x68 / a1+0x88, count a1+0x78) out of the unlinked function a2. Then it builds the
// bytecode: an instruction stream (12-byte args, scrap-backed) is filled by two passes over the
// unlinked instruction list (sub_1414a3410 with the label-collecting functor vtbl_141b2d260 and the
// unpacking functor vtbl_141b2d280), resolved by sub_1414d79f0(a3, a4) and swapped into a1+0xa0..0xe8.
// Native functions (a1[0x10]) only get an empty locals table.
// Stack objects (retail frame, RBP = entry rsp - 0xa8): BSFixedStrings at rbp-0x58 / rsp+0x30 / +0x38,
// InstrStream at rsp+0x50 (0x48 bytes), label functor at rbp+0x20 (base {vtbl, u32} + table holder at
// +0x10), second table holder at rbp-0x50, unpack functor at rbp-0x20 (0x40 bytes).
#include "types/BSScript__IFunction.h"
#include "types/MemoryManager.h"
#include "types/SkyrimScript__Logger.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414d9f40_unlinked_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d9f40_unlinked_2 {
    unsigned char _pad_0[0x30];
    unsigned char variables[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char instructions[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d9f40_unlinked_2) == 0x50, "Struct_1414d9f40_unlinked_2 layout");
}

namespace {
// Struct_1414d9f40_unlinked: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d9f40_unlinked {
    unsigned char _pad_0[0x38];
    unsigned short paramCount;               // 38  src: GUESS (medium)
    unsigned short variableCount;               // 3A  src: GUESS (medium)
    unsigned char _pad_3C[0x12];
    unsigned char unk4E;                // 4E
    unsigned char unk4F;                // 4F
};
static_assert(sizeof(Struct_1414d9f40_unlinked) == 0x50, "Struct_1414d9f40_unlinked layout");
}

// Opaque_1414d9f40_t3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d9f40_t3;

// Opaque_1414d9f40_tlt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d9f40_tlt;

namespace {
// Struct_1414d9f40_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d9f40_a3 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414d9f40_a3) == 0x20, "Struct_1414d9f40_a3 layout");
}

namespace {
// Struct_1414d9f40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d9f40_a1 {
    unsigned char _pad_0[0x8];
    unsigned char docString[0x8];           // 08  src: GUESS (medium)
    unsigned char isNative;                // 10  src: GUESS (medium)
    unsigned char isStatic;                // 11  src: GUESS (medium)
    unsigned char _pad_12[0x2];
    unsigned int functionType;                 // 14  src: GUESS (medium)
    unsigned int userFlags;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    void* paramNames;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int paramCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    void* paramTypeNames;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x18];
    void* localNames;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x8];
    unsigned int localCount;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0xC];
    void* localTypeNames;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x10];
    void* heap;                        // A0  src: GUESS (medium)
    unsigned int count;                 // A8  src: GUESS (medium)
    unsigned int unkAC;                 // AC
    unsigned char _pad_B0[0x8];
    unsigned long long buffer;           // B8  src: GUESS (medium)
    unsigned long long tcur;           // C0  src: GUESS (low)
    unsigned long long tend;           // C8  src: GUESS (low)
    unsigned long long listHead;           // D0  src: GUESS (low)
    unsigned long long listCount;           // D8  src: GUESS (low)
    void* listTail;                        // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_1414d9f40_a1) == 0xE8, "Struct_1414d9f40_a1 layout");
}

struct MemoryManager;
struct ScrapHeap;
typedef unsigned long long u64;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420d6610[];
// vtables 0x141b2d260 / 0x141b2d280: initdata exports them as DAT_141b2d240 + 0x20 (inside the vtbl_141b2d240 block) and DAT_141b2d280
extern "C" char DAT_141b2d240[];
extern "C" char DAT_141b2d280[];

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned int BSScript_ByteCode_PackedInstructionStream_CountBytecodeInstructions(void* self);  // 1414a31d0
extern "C" void BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_dtor(void** a);  // 1414a33f0
extern "C" unsigned long long BSScript_ByteCode_PackedInstructionStream_ForEachInstruction(char* self, char* a2);  // 1414a3410
extern "C" bool BSScript_TypeAsString(unsigned int* a1, u64* a2);  // 1414acfb0
extern "C" void BSScript_UnlinkedTypes_InstructionStream_UnpackVariableIndices(char* a1, char* a2, char* a3, SkyrimScript__Logger* errorSink, const char** scriptName, const char** funcName);  // 1414d79f0
extern "C" void BSScript_UnlinkedTypes_InstructionBuilder_dtor(char* cur);  // 1414d8fc0
extern "C" unsigned char BSScript_UnlinkedTypes_Function_Clear(char* self);  // 1414d93b0
extern "C" char* BSTScatterTable_ctor_dc2e0(char* self);  // 1414dc2e0
extern "C" void BSScrapArray_Free(char* self);  // 1414dc490
extern "C" void* sub_1414dc790(void* container, unsigned int index);
extern "C" bool BSScript_UnlinkedTypes_Function_SetArgumentCount(char* f, unsigned n);  // 1414dce80
extern "C" bool UnlinkedTypes_Function_SetLocalCount(char* f, unsigned n);  // 1414dcf00

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

__forceinline ScrapHeap* GetHeap() {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}

struct FixedStr {
    char* data;
    __forceinline FixedStr() {
        BSFixedString_ctor_b1040((void**)&data, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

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

// holder of a scatter table that lives at +8 (sub_1414dc2e0 builds it, sub_1414dc490 destroys it)
struct TableHolder {
    uint64_t pad0;
    uint32_t t00;
    uint32_t capacity;                  // +0x0c
    uint32_t free;                      // +0x10
    uint32_t freeIdx;                   // +0x14
    void* sentinel;                     // +0x18
    ScrapHeap* heap;                    // +0x20
    uint64_t entries;                   // +0x28

    __forceinline TableHolder() {
        capacity = 0;
        free = 0;
        freeIdx = 0;
        sentinel = g_BSScript_UnlinkedTypes_InstructionStream_UnpackStream_data;
        heap = GetHeap();
    }
    __forceinline TableHolder(int) {
        BSTScatterTable_ctor_dc2e0((char*)this);
    }
    __forceinline ~TableHolder() {
        BSScrapArray_Free((char*)&t00);
    }
};

// functor base {vtbl}; its destructor is sub_1414a33f0
struct FunctorBase {
    void** vtbl;
    __forceinline ~FunctorBase() {
        BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_dtor((void**)&vtbl);
    }
};

// pass 1: collects the labels into its table (member destroyed before the base)
struct LabelFunctor : FunctorBase {
    uint32_t f08;
    uint32_t pad0C;
    TableHolder map;  // +0x10
    __forceinline LabelFunctor() : map(0) {
        vtbl = (void**)(BSScript_UnlinkedTypes_WriteInstructionsFunctor_vftable + 0x20);
        f08 = 0;
    }
};

struct InstrStream {
    ScrapHeap* heap;                    // +0x00
    uint32_t count;                     // +0x08
    uint32_t f0C;
    uint32_t f10;
    uint32_t f14;
    unsigned long long buf;  // +0x18
    unsigned long long cur;
    unsigned long long end;
    uint64_t listHead;  // +0x30
    uint64_t listCount;
    uint64_t* listTailPtr;  // +0x40

    __forceinline InstrStream(uint32_t n) {
        heap = GetHeap();
        count = n;
        f0C = 0;
        f10 = 0;
        f14 = 0;
        MemoryManager_AutoScrapBuffer_ctor(&buf, 12ULL * n, 8);
        cur = buf;
        end = buf;
        listHead = 0;
        listCount = 0;
        listTailPtr = &listHead;
    }

    __forceinline ~InstrStream() {
        {
            TagScope scope(0x17);
            uint64_t node = listHead;
            if (node) {
                do {
                    uint64_t next = *(uint64_t*)(node + 8);
                    for (uint32_t i = 0; i < *(uint32_t*)(node + 0x10); ++i) {
                        uint32_t* elem = (uint32_t*)(*(uint64_t*)(node + 0x18) + 12ULL * i);
                        if (*elem - 1 <= 1) {
                            BSFixedString_Release((char**)(elem + 1));
                        }
                    }
                    heap->Deallocate(node);
                    node = next;
                } while (node);
            }
        }
        MemoryManager_AutoScrapBuffer_dtor(&buf);
    }
};

// pass 2: unpacks the instructions into the stream
struct UnpackFunctor : FunctorBase {
    InstrStream* stream;                // +0x08
    TableHolder* map;                   // +0x10
    uint32_t count;                     // +0x18
    uint32_t pad1C;
    ScrapHeap* heap;                    // +0x20
    char* curNode;                      // +0x28
    uint64_t f30;
    uint64_t f38;

    __forceinline UnpackFunctor(InstrStream* s, TableHolder* m) {
        vtbl = (void**)BSScript_UnlinkedTypes_UnpackInstructionsFunctor_vftable;
        stream = s;
        map = m;
        count = s->count;
        heap = GetHeap();
        curNode = nullptr;
        f30 = 0;
        f38 = 0;
    }
    __forceinline ~UnpackFunctor() {
        vtbl = (void**)BSScript_UnlinkedTypes_UnpackInstructionsFunctor_vftable;
        if (heap && curNode) {
            BSScript_UnlinkedTypes_InstructionBuilder_dtor(curNode);
            heap->Deallocate((u64)curNode);
            curNode = nullptr;
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1414d9f40(Struct_1414d9f40_a1* outFunc /* src: GUESS (low) */, void** funcHandle /* src: GUESS (low) */, Struct_1414d9f40_a3* varIndexOut /* src: GUESS (low) */, SkyrimScript__Logger* logger /* src: GUESS (low) */) {
    BSScript_UnlinkedTypes_Function_Clear((char*)outFunc);
    if (!(*funcHandle)) {
        return;
    }

    FixedStr retTypeStr;
    unsigned int typeOut;
    unsigned int* pType = (*(unsigned int* (**)(char*, unsigned int*))(*(char**)*funcHandle + 0x20))((char*)*funcHandle, &typeOut);
    BSScript_TypeAsString(pType, (u64*)&retTypeStr.data);
    BSFixedString_assign_b11e0((char**)outFunc, &retTypeStr.data);

    char** docStr = (char**)((BSScript__IFunction*)(*funcHandle))->GetDocString();
    BSFixedString_assign_b11e0((char**)&outFunc->docString, docStr);

    outFunc->isNative = ((BSScript__IFunction*)(*funcHandle))->GetIsNative();
    outFunc->isStatic = ((BSScript__IFunction*)(*funcHandle))->GetIsStatic();
    outFunc->functionType = ((unsigned int (*)(char*))(*(const BSScript__IFunction_vtbl**)(*funcHandle))->GetFunctionType)((char*)*funcHandle);
    outFunc->userFlags = ((BSScript__IFunction*)(*funcHandle))->GetUserFlags();

    unsigned int numParams = ((BSScript__IFunction*)(*funcHandle))->GetParamCount();
    BSScript_UnlinkedTypes_Function_SetArgumentCount((char*)outFunc, numParams);

    for (unsigned int i = 0; i < outFunc->paramCount; ++i) {
        u64 paramTypeRaw = 0;
        FixedStr paramName;
        ((BSScript__IFunction*)(*funcHandle))->GetParam(i, &paramName.data, &paramTypeRaw);
        FixedStr paramTypeStr;
        BSScript_TypeAsString((unsigned int*)&paramTypeRaw, (u64*)&paramTypeStr.data);
        {
            TagScope scope(0x17);
            BSFixedString_assign_b11e0((char**)(&((unsigned long long*)outFunc->paramNames)[i]), &paramName.data);
            BSFixedString_assign_b11e0((char**)(&((unsigned long long*)outFunc->paramTypeNames)[i]), &paramTypeStr.data);
        }
    }

    if (outFunc->isNative) {
        UnlinkedTypes_Function_SetLocalCount((char*)outFunc, 0);
        return;
    }

    // unlinked function record funcHandle (raw pointer), used for the bytecode and local-table reads below
    Struct_1414d9f40_unlinked* unlinked = (Struct_1414d9f40_unlinked*)*funcHandle;  // src: GUESS (medium)
    UnlinkedTypes_Function_SetLocalCount((char*)outFunc, unlinked->variableCount - unlinked->paramCount);

    for (unsigned int i = 0; i < outFunc->localCount; ++i) {
        u64 localTypeRaw = 0;
        FixedStr localName;
        u64* entry = (u64*)sub_1414dc790(((Struct_1414d9f40_unlinked_2*)unlinked)->variables, i + unlinked->paramCount);
        BSFixedString_assign_b11e0(&localName.data, (char**)entry);
        localTypeRaw = entry[1];
        FixedStr localTypeStr;
        BSScript_TypeAsString((unsigned int*)&localTypeRaw, (u64*)&localTypeStr.data);
        {
            TagScope scope(0x17);
            BSFixedString_assign_b11e0((char**)(&((unsigned long long*)outFunc->localNames)[i]), &localName.data);
            BSFixedString_assign_b11e0((char**)(&((unsigned long long*)outFunc->localTypeNames)[i]), &localTypeStr.data);
        }
    }

    unsigned int numInstrs = BSScript_ByteCode_PackedInstructionStream_CountBytecodeInstructions(((Struct_1414d9f40_unlinked_2*)unlinked)->instructions);
    InstrStream stream(numInstrs);
    {
        LabelFunctor labels;
        BSScript_ByteCode_PackedInstructionStream_ForEachInstruction((char*)((Struct_1414d9f40_unlinked_2*)unlinked)->instructions, (char*)&labels);

        // move the collected label table out of the functor
        TableHolder labelMap;
        uint32_t swapCapacity = labelMap.capacity;
        labelMap.capacity = labels.map.capacity;
        labels.map.capacity = swapCapacity;
        uint32_t swapFree = labelMap.free;
        labelMap.free = labels.map.free;
        labels.map.free = swapFree;
        uint32_t swapFreeIdx = labelMap.freeIdx;
        labelMap.freeIdx = labels.map.freeIdx;
        labels.map.freeIdx = swapFreeIdx;
        Opaque_1414d9f40_t3* swapSentinel = (Opaque_1414d9f40_t3*)labelMap.sentinel;
        labelMap.sentinel = labels.map.sentinel;
        labels.map.sentinel = swapSentinel;
        labelMap.entries = labels.map.entries;
        labels.map.entries = 0;

        {
            UnpackFunctor unpack(&stream, &labelMap);
            BSScript_ByteCode_PackedInstructionStream_ForEachInstruction((char*)((Struct_1414d9f40_unlinked_2*)unlinked)->instructions, (char*)&unpack);
            stream.f10 = unlinked->unk4E;
            stream.f14 = unlinked->unk4F;
        }
    }

    const char** funcName = (const char**)((BSScript__IFunction*)unlinked)->GetName();
    const char** objectName = (const char**)((BSScript__IFunction*)unlinked)->GetObjectTypeName();
    BSScript_UnlinkedTypes_InstructionStream_UnpackVariableIndices((char*)&stream, (char*)((Struct_1414d9f40_unlinked_2*)unlinked)->variables, (char*)varIndexOut, logger, objectName, funcName);

    ScrapHeap* th = stream.heap;
    stream.heap = (ScrapHeap*)outFunc->heap;
    outFunc->heap = th;
    uint32_t tc = stream.count;
    stream.count = outFunc->count;
    outFunc->count = tc;
    uint32_t tf = stream.f0C;
    stream.f0C = outFunc->unkAC;
    outFunc->unkAC = tf;
    u64 tb = stream.buf;
    stream.buf = outFunc->buffer;
    outFunc->buffer = tb;
    u64 tcur = stream.cur;
    stream.cur = outFunc->tcur;
    outFunc->tcur = tcur;
    u64 tend = stream.end;
    stream.end = outFunc->tend;
    outFunc->tend = tend;
    u64 tlh = stream.listHead;
    stream.listHead = outFunc->listHead;
    outFunc->listHead = tlh;
    u64 tlc = stream.listCount;
    stream.listCount = outFunc->listCount;
    outFunc->listCount = tlc;
    Opaque_1414d9f40_tlt* tlt = (Opaque_1414d9f40_tlt*)stream.listTailPtr;
    stream.listTailPtr = (uint64_t*)outFunc->listTail;
    outFunc->listTail = tlt;
}

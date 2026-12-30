// BSScript__LinkerProcessor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__LinkerProcessor.h
#include "types/BSScript__ILoader.h"
#include "types/MemoryManager.h"
#include "types/SkyrimScript__Logger.h"
#include "types/BSScript__LinkerProcessor.h"
#include "types/Struct_1414e31f0.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_1414de350_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414de350_this {
    unsigned char _pad_0[0x30];
    long long loadedParentsBuffer;                    // 30  src: GUESS (medium)
    int loadedParentsCapacity;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x14];
    long long typecheckBuffer;                    // 50  src: GUESS (medium)
    int typecheckCapacity;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x14];
    long long processQueueBuffer;                    // 70  src: GUESS (medium)
    int processQueueCapacity;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1414de350_this) == 0x80, "Struct_1414de350_this layout");
}

namespace {
// Struct_1414dece0_classMap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dece0_classMap {
    unsigned char _pad_0[0x8];
    unsigned char table[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dece0_classMap) == 0x10, "Struct_1414dece0_classMap layout");
}

namespace {
// Struct_1414dece0_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dece0_v17 {
    unsigned char _pad_0[0x8];
    unsigned char flagIndex[0x8];  // +08  src: GUESS (low)
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dece0_v17) == 0x18, "Struct_1414dece0_v17 layout");
}

namespace {
// Struct_1414dece0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dece0_this {
    unsigned char _pad_0[0x50];
    unsigned long long typecheckBuffer;           // 50  src: GUESS (medium)
    unsigned int typecheckCapacity;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1414dece0_this) == 0x60, "Struct_1414dece0_this layout");
}

namespace {
// Struct_1414dece0_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dece0_v34 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dece0_v34) == 0x18, "Struct_1414dece0_v34 layout");
}

// Opaque_1414dece0_v41: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dece0_v41;
extern "C" void BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char vtbl_141b2e028[];
typedef uint64_t u64;
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct Map;
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char DAT_1433d3b50[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void SkyrimScript_ObjectBindPolicy_ClearAttachedTable(char* self);  // 1409bffc0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" unsigned long long BSScript_ObjectTypeInfo_Clear(char* self, char keepLive);  // 141493250
extern "C" void BSScript_ObjectTypeInfo_CopyFromLinkedData(char* self, char* linkedData, u64 errorLogger);  // 141493850
extern "C" void BSTScatterTableBase_dtor_a1360(char* self);  // 1414a1360
extern "C" char UserFlagTable_InsertOrAssign_a7760(char* tbl, unsigned long long* key, unsigned char* val, void* dummy);  // 1414a7760
extern "C" bool BSTHashMap_Insert_c5840(Map* m, void** key, long** val, void* dummy);  // 1414c5840
extern "C" unsigned char BSTHashMap_GetAt_ca0d0(char* self, unsigned long long* key, volatile long** ref);  // 1414ca0d0
extern "C" void BSScript_UnlinkedTypes_Object_Dtor(char* self) noexcept;  // 1414db610
extern "C" void BSScrapHashMap_Clear_dc520(char* t) noexcept;  // 1414dc520
extern "C" void EmptyFunction_dcc40(void* a1, void* a2);  // 1414dcc40
extern "C" bool BSScript_LinkerProcessor_ConvertProperties(long long self, long long object, long long type);  // 1414dff80
extern "C" unsigned char BSScript_LinkerProcessor_ConvertStaticFunctions(long long self, char* scriptObj, char* a3);  // 1414e07c0
extern "C" unsigned char BSScript_LinkerProcessor_ConvertState(char* self, char* classInfo, void* stateNameArg, char* a4);  // 1414e0a70
extern "C" char* sub_1414e2d20(char* self);
extern "C" char* BSScript_UnlinkedTypes_Object_Ctor(char* o);  // 1414e2f40
extern "C" char* sub_1414e31f0(char* self, void* const* src);
extern "C" void BSScrapArray_Clear_e3260(char* array);  // 1414e3260
extern "C" void BSScript_Array_Clear(char* self);  // 1414e3300
extern "C" void BSScrapArray_Clear_e33d0(char* self);  // 1414e33d0
extern "C" void BSScrapArray_Clear_e3490(char* self);  // 1414e3490
extern "C" void BSScrapHashTable_Allocate(char* self, unsigned int minCount);  // 1414e4be0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {

struct StateObj {
    char v52[8];                        // +0x000 (rsp+0x40)
    char* v53;                          // +0x008 (rsp+0x48)
    volatile long* v54;                 // +0x010 (rsp+0x50)
    int v55;                            // +0x018 (rsp+0x58)
    char pad1C[0xC];                    // +0x01C
    char v56[4];                        // +0x028 (rsp+0x68)
    int v57;                            // +0x02C (rsp+0x6C)
    u64 v58;                            // +0x030 (rsp+0x70)
    u64 pad38;                          // +0x038 (rsp+0x78)
    char* v59;                          // +0x040 (rsp+0x80)
    u64 v60;                            // +0x048 (rsp+0x88)
    char* v61[2];                       // +0x050 (rsp+0x90)
    char v62[0x30];                     // +0x060 (rsp+0xA0)
    char v63[0x30];                     // +0x090 (rsp+0xD0)
    char v64[0x30];                     // +0x0C0 (rsp+0x100)
    char v65[0x30];                     // +0x0F0 (rsp+0x130)
    char v66[0x28];                     // +0x120 (rsp+0x160)
    char v67[0x08];                     // +0x148 (rsp+0x188)
    char v68[0x30];                     // +0x150 (rsp+0x190)
    char v69[4];                        // +0x180 (rsp+0x1C0)
    unsigned int v70;                   // +0x184 (rsp+0x1C4)
    unsigned int v71;                   // +0x188 (rsp+0x1C8)
    unsigned int v72;                   // +0x18C (rsp+0x1CC)
    u64 pad190;                         // +0x190 (rsp+0x1D0)
    char* v73;                          // +0x198 (rsp+0x1D8)
    u64 v74;                            // +0x1A0 (rsp+0x1E0)
    char* v75[2];                       // +0x1A8 (rsp+0x1E8)
    char v76[0x28];                     // +0x1B8 (rsp+0x1F8)
};

// UnlinkedTypes::ctor (0x1D0, built by sub_1414e2f40). Retail reads a qword at +0x5C (rbp+0x18C), so the
// field there is only 4-aligned: pack(4) keeps every member at its retail offset (natural alignment padded
// v79 to +0x60 and shifted v82/v83/v84 by 4 -> sub_1414df3e0 got +0x90 and v83 read the f98 dword + padding).
#pragma pack(push, 4)
struct ContextObj {
    char v78[0x5C];                     // +0x000 (rbp+0x130)
    u64 v79;                            // +0x05C (rbp+0x18C)
    char pad64[0x14];                   // +0x064
    u64 v80;                            // +0x078 (rbp+0x1A8)
    void* v81;                          // +0x080 (rbp+0x1B0)
    char* v82;                          // +0x088 (rbp+0x1B8)
    char* v83;                          // +0x090 (rbp+0x1C0)
    int v84;                            // +0x098 (rbp+0x1C8)
    char pad9C[0x40];                   // +0x09C
    int v85;                            // +0x0DC (rbp+0x20C)
    int v86;                            // +0x0E0 (rbp+0x210)
    char padE4[0x58];                   // +0x0E4
    int v87;                            // +0x13C (rbp+0x26C)
    int v88;                            // +0x140 (rbp+0x270)
    char pad144[0x28];                  // +0x144
    unsigned int v89;                   // +0x16C (rbp+0x29C)
    int v90;                            // +0x170 (rbp+0x2A0)
    char pad174[0x14];                  // +0x174
    u64* v91;                           // +0x188 (rbp+0x2B8)
    char pad190[0x38];                  // +0x190
    char* v92[7];                       // +0x1C8 (rbp+0x2F8)
};
#pragma pack(pop)
static_assert(offsetof(ContextObj, v79) == 0x5C, "v79");
static_assert(offsetof(ContextObj, v80) == 0x78, "v80");
static_assert(offsetof(ContextObj, v82) == 0x88, "v82");
static_assert(offsetof(ContextObj, v83) == 0x90, "v83");
static_assert(offsetof(ContextObj, v84) == 0x98, "v84");
static_assert(offsetof(ContextObj, v85) == 0xDC, "v85");
static_assert(offsetof(ContextObj, v87) == 0x13C, "v87");
static_assert(offsetof(ContextObj, v89) == 0x16C, "v89");
static_assert(offsetof(ContextObj, v91) == 0x188, "v91");
static_assert(offsetof(ContextObj, v92) == 0x1C8, "v92");
static_assert(offsetof(StateObj, v61) == 0x50, "v61");
static_assert(offsetof(StateObj, v75) == 0x1A8, "v75");

struct RefGuard {
    volatile long* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((char*)p);
            operator_delete_sized((void*)p, 0x38);
        }
    }
};

}
extern "C" void BSTArray_Clear_ba870(char* self);  // 1403ba870
extern "C" char DAT_141b29840[];

// sub_1414de350  name: BSScript::LinkerProcessor::LinkerProcessor  // src: LE_MAP (??0LinkerProcessor@BSScript@@QAE@AAVErrorLogger@1@AAV?$BSTHashMap@VBSFixedStringCI@@V?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTDefaultScatterTable@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414de350 -- linker-processor style ctor: vtable, owner (a2) at +0x10, three embedded array members at
// +0x28/+0x48/+0x68 (each {ptr, cap, count} followed by a sub-object at +0x18), and a3 at +0x88.
BSScript__LinkerProcessor* BSScript__LinkerProcessor::LinkerProcessor(SkyrimScript__Logger* owner /* src: GUESS (medium) */, void* context /* src: GUESS (low) */) {
    SKD_FN(1414de350);
    try {
        *(void**)this = vtbl_141b2e028;
        this->vm = nullptr;
        this->errorHandler = owner;
        this->loader = nullptr;
        this->allowRelinking = false;
        *(long long*)&this->loadedParents = 0;
        ((Struct_1414de350_this*)this)->loadedParentsBuffer = 0;
        ((Struct_1414de350_this*)this)->loadedParentsCapacity = 0;
        BSTArrayBase_ctor(&this->loadedParentsSize);  // src: GUESS (low)
        *(long long*)&this->objectsToTypecheck = 0;
        ((Struct_1414de350_this*)this)->typecheckBuffer = 0;
        ((Struct_1414de350_this*)this)->typecheckCapacity = 0;
        BSTArrayBase_ctor(&this->objectsToTypechecksSize);  // src: GUESS (low)
        *(long long*)&this->processQueue = 0;
        ((Struct_1414de350_this*)this)->processQueueBuffer = 0;
        ((Struct_1414de350_this*)this)->processQueueCapacity = 0;
        BSTArrayBase_ctor(&this->processQueuesSize);  // src: GUESS (low)
        this->classMap = context;
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1414dece0  name: BSScript::LinkerProcessor::LoadAndLinkClass  // src: LE_MAP (?LoadAndLinkClass@LinkerProcessor@BSScript@@IAEXABVBSFixedStringCI@@_N@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_1414dece0: loads/parses script/object data into a refcounted entry and populates sub-tables.
void BSScript__LinkerProcessor::LinkType(unsigned long long* asName /* name src: FO4_PDB */, char abForceReload /* name src: FO4_PDB */) {
    SKD_FN(1414dece0);
    RefGuard guard;
    volatile long* typeInfoRef = nullptr;
    unsigned char cachedTypeRef = BSTHashMap_GetAt_ca0d0((char*)this->classMap, asName, &typeInfoRef);
    volatile long* currentType = typeInfoRef;
    char stack_dummy;

    if (!cachedTypeRef || !currentType) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1414e31f0* typeBlock = (Struct_1414e31f0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
        volatile long* newTypeInfo = typeBlock ? (volatile long*)sub_1414e31f0((char*)typeBlock, (void* const*)asName) : nullptr;
        if (newTypeInfo != currentType) {
            volatile long* oldTypeInfo = currentType;
            if (newTypeInfo)
                _InterlockedIncrement(newTypeInfo);
            currentType = newTypeInfo;
            typeInfoRef = newTypeInfo;
            if (oldTypeInfo) {
                if (_InterlockedExchangeAdd(oldTypeInfo, -1) == 1) {
                    BSScript_ObjectTypeInfo_dtor((char*)oldTypeInfo);
                    operator_delete_sized((void*)oldTypeInfo, 0x38);
                }
                currentType = typeInfoRef;
            }
        }
        BSTHashMap_Insert_c5840((Map*)((Struct_1414dece0_classMap*)this->classMap)->table, (void**)asName, (long**)&typeInfoRef, &stack_dummy);
    }

    unsigned int state_bits = currentType[8] & 3;
    if (state_bits == 0 || (abForceReload && state_bits != 1)) {
        BSScript_ObjectTypeInfo_Clear((char*)currentType, 1);

        StateObj st;
        sub_1414e2d20(st.v52);
        st.v52[0] = 0;
        BSFixedString_assign_b11e0(&st.v53, (char**)asName);
        st.v55 = 0;

        currentType[8] &= ~2;
        currentType[8] |= 1;

        ContextObj ctx;
        BSScript_UnlinkedTypes_Object_Ctor(ctx.v78);

        void* loader = this->loader;
        unsigned char ok = ((BSScript__ILoader*)loader)->GetClass((const char*)(*asName), ctx.v78);

        if (ok) {
            st.v52[0] = 1;
            unsigned char parentLinked = this->LinkParent(st.v52, (void**)&ctx.v82);
            char ch = st.v52[0];
            if (!parentLinked)
                ch = 0;
            st.v52[0] = ch;
            st.v55 = ctx.v84;

            BSFixedString_assign_b11e0(st.v61, &ctx.v83);
            BSFixedString_assign_b11e0(st.v75, ctx.v92);

            u64 pendingList = st.v60;
            if (pendingList) {
                int remaining = st.v57;
                if (remaining) {
                    u64* cursor = (u64*)(pendingList + 0x10);
                    do {
                        --remaining;
                        if (*cursor) {
                            EmptyFunction_dcc40((char*)cursor - 0x10, (char*)cursor - 0x08);
                            *cursor = 0;
                            BSFixedString_Release((clib::BSFixedString*)((char*)cursor - 0x10));
                        }
                        cursor += 3;
                    } while (remaining);
                    pendingList = st.v60;
                }
                ScrapHeap_Deallocate(st.v59, pendingList);
                st.v60 = 0;
            }
            st.v57 = 0;
            st.v58 = 0;

            u64 offset = 0;
            u64 tableEnd = 0;
            u64 entryCount = ctx.v79;
            u64 tableBase = ctx.v80;
            u64 tableStop;
            if (tableBase) {
                tableEnd = tableBase + 0x18ULL * (unsigned int)entryCount;
                char isEntryFound = 0;
                offset = tableBase;
                do {
                    if (offset >= tableEnd)
                        break;
                    if (((Struct_1414dece0_v17*)offset)->next)
                        isEntryFound = 1;
                    else
                        offset += 0x18;
                } while (!isEntryFound);
                if (tableBase)
                    tableStop = tableBase + 0x18ULL * (unsigned int)entryCount;
                else
                    tableStop = 0;
            } else {
                tableStop = 0;
            }

            while (offset != tableStop) {
                UserFlagTable_InsertOrAssign_a7760(st.v56, (unsigned long long*)offset, (unsigned char*)&((Struct_1414dece0_v17*)offset)->flagIndex[0], &stack_dummy);
                do {
                    offset += 0x18;
                } while (offset < tableEnd && !((Struct_1414dece0_v17*)offset)->next);
            }

            unsigned char isInitialsConverted = this->ConvertInitialValues((BSScript__UnlinkedTypes__Object*)ctx.v78, st.v52);
            char linkedAfterInit = st.v52[0];
            if (!isInitialsConverted)
                linkedAfterInit = 0;
            st.v52[0] = linkedAfterInit;

            BSScrapHashTable_Allocate(st.v67, (ctx.v85 - ctx.v86) * 2 - ctx.v88 + ctx.v87);

            bool isPropertiesConverted = BSScript_LinkerProcessor_ConvertProperties((long long)this, (long long)ctx.v78, (long long)st.v52);
            char linkedAfterProps = st.v52[0];
            if (!isPropertiesConverted)
                linkedAfterProps = 0;
            st.v52[0] = linkedAfterProps;

            unsigned char isStaticsConverted = BSScript_LinkerProcessor_ConvertStaticFunctions((long long)this, ctx.v78, st.v52);
            char linkedAfterStatics = st.v52[0];
            if (!isStaticsConverted)
                linkedAfterStatics = 0;
            st.v52[0] = linkedAfterStatics;

            unsigned char convertState = BSScript_LinkerProcessor_ConvertState((char*)this, ctx.v78, sEmptyStateNameC_3, st.v52);
            char linkedAfterState = st.v52[0];
            if (!convertState)
                linkedAfterState = 0;
            st.v52[0] = linkedAfterState;

            unsigned int pendingCount = ctx.v89 - ctx.v90;
            if (pendingCount != 0 && st.v74 == 0 && st.v70 == 0) {
                unsigned int remaining = 1;
                int i = 0x1F;
                if (pendingCount > 1) {
                    do {
                        if (!i--)
                            break;
                        remaining += remaining;
                    } while (remaining < pendingCount);
                }
                Struct_1414dece0_v34* memory = (Struct_1414dece0_v34*)ScrapHeap_Allocate(st.v73, 0x18ULL * remaining, 8);
                st.v74 = (u64)memory;
                if (memory) {
                    st.v70 = remaining;
                    st.v71 = remaining;
                    st.v72 = remaining;
                    if (remaining) {
                        u64* unk10 = &memory->next;
                        do {
                            *unk10 = 0;
                            unk10 += 3;
                            --remaining;
                        } while (remaining);
                    }
                }
            }

            u64* srcCursor = nullptr;
            u64 stateEnd = 0;
            u64* stateTable = ctx.v91;
            if (stateTable) {
                stateEnd = (u64)(stateTable + 3ULL * ctx.v89);
                char isStateFound = 0;
                srcCursor = stateTable;
                do {
                    if ((u64)srcCursor >= stateEnd)
                        break;
                    if (((Struct_Holder_cap_el*)srcCursor)->unk10)
                        isStateFound = 1;
                    else
                        srcCursor += 3;
                } while (!isStateFound);
            }

            while (true) {
                u64* stateStop = stateTable ? (stateTable + 3ULL * ctx.v89) : nullptr;
                if (srcCursor == stateStop)
                    break;
                Opaque_1414dece0_v41* emptyName = (Opaque_1414dece0_v41*)InputEvent_QUserEvent_7eed0();
                void* stateName;
                BSFixedString_ctor_b1040(&stateName, (void* const*)emptyName);
                if (srcCursor)
                    BSFixedString_assign_b11e0((char**)&stateName, (char**)srcCursor);
                unsigned char isStateConverted = BSScript_LinkerProcessor_ConvertState((char*)this, ctx.v78, &stateName, st.v52);
                char linkedAfterEach = st.v52[0];
                if (!isStateConverted)
                    linkedAfterEach = 0;
                st.v52[0] = linkedAfterEach;
                BSFixedString_Release((clib::BSFixedString*)&stateName);
                do {
                    srcCursor += 3;
                } while ((u64)srcCursor < stateEnd && !((Struct_Holder_cap_el*)srcCursor)->unk10);
                stateTable = ctx.v91;
            }

            if ((currentType[8] & 3) == 3) {
                IAllocatorFunctor allocatorFunctor;
                allocatorFunctor.vtbl = vtbl_1417efb40;
                allocatorFunctor.alloc = &this->objectsToTypecheck;
                unsigned int typecheckIndex = BSTArrayBase_AddUninitialized(&this->objectsToTypechecksSize, &allocatorFunctor, ((Struct_1414dece0_this*)this)->typecheckCapacity, 8);
                allocatorFunctor.vtbl = vtbl_1417e1408;
                if (typecheckIndex != 0xFFFFFFFF) {
                    BSFixedString_ctor_b1040(&((void**)(((Struct_1414dece0_this*)this)->typecheckBuffer))[typecheckIndex], &ctx.v81);
                }
            }
        } else {
            st.v52[0] = 0;
        }

        BSScript_ObjectTypeInfo_CopyFromLinkedData((char*)currentType, st.v52, (u64)this->errorHandler);
        BSScript_UnlinkedTypes_Object_Dtor(ctx.v78);

        u64 pendingBlock = st.v74;
        unsigned int pendingLeft;
        if (pendingBlock) {
            pendingLeft = st.v70;
            if (pendingLeft) {
                u64* cursor = (u64*)(pendingBlock + 0x10);
                do {
                    --pendingLeft;
                    if (*cursor) {
                        u64 pendingArray = *(cursor - 1);
                        if (pendingArray) {
                            BSScript_Array_Clear((char*)(pendingArray + 8));
                            u64 base = pendingArray - 8;
                            ScrapHeap_Deallocate(*(char**)base, base);
                        }
                        *cursor = 0;
                        BSFixedString_Release((clib::BSFixedString*)((char*)cursor - 0x10));
                    }
                    cursor += 3;
                } while (pendingLeft);
                pendingLeft = st.v70;
            }
        } else {
            pendingLeft = 0;
            st.v70 = 0;
        }
        st.v71 = pendingLeft;
        st.v72 = pendingLeft;

        SkyrimScript_ObjectBindPolicy_ClearAttachedTable(st.v76);
        BSFixedString_Release((clib::BSFixedString*)st.v75);
        BSScrapArray_Clear_e3260(st.v69);
        BSScript_Array_Clear(st.v68);
        BSScript_Array_Clear(st.v66);
        BSScrapArray_Clear_e33d0(st.v65);
        BSTScatterTableBase_dtor_a1360(st.v64);
        BSTScatterTableBase_dtor_a1360(st.v63);
        BSScrapArray_Clear_e3490(st.v62);
        BSFixedString_Release((clib::BSFixedString*)st.v61);
        BSScrapHashMap_Clear_dc520(st.v56);

        volatile long* releaseRef = st.v54;
        if (releaseRef) {
            if (_InterlockedExchangeAdd(releaseRef, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((char*)releaseRef);
                operator_delete_sized((void*)releaseRef, 0x38);
            }
            currentType = typeInfoRef;
        }
        BSFixedString_Release((clib::BSFixedString*)&st.v53);
    }

    if (_InterlockedExchangeAdd(currentType, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((char*)typeInfoRef);
        operator_delete_sized((void*)typeInfoRef, 0x38);
    }
}

struct ProcessorBase_1414e3e40 {
    void* vtbl;
    ~ProcessorBase_1414e3e40() { vtbl = BSScript_IObjectProcessor_vftable; }
};
struct ProcessorArray_1414e3e40 {
    char data[0x20];
    ~ProcessorArray_1414e3e40() { BSTArray_Clear_ba870(data); }
};
struct LinkerProcessorDtor_1414e3e40 : ProcessorBase_1414e3e40 {
    char unk08[0x20];
    ProcessorArray_1414e3e40 loadedParents;       // 28
    ProcessorArray_1414e3e40 objectsToTypecheck;  // 48
    ProcessorArray_1414e3e40 processQueue;        // 68
};

// sub_1414e3e40  name: BSScript::LinkerProcessor::`scalar deleting destructor'  // src: FO4_PDB (BSScript::LinkerProcessor::`scalar deleting destructor', vtable sim 0.67)
// body: MUDCRAB (bsscript/LinkerProcessor_14e3e40.cpp)
BSScript__LinkerProcessor* BSScript__LinkerProcessor::Destruct_1414e3e40(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414e3e40);
    ((LinkerProcessorDtor_1414e3e40*)this)->~LinkerProcessorDtor_1414e3e40();
    if (flags & 1)
        operator_delete_sized(this, 0x90);
    return this;
}

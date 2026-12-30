// name: GASEnvironment::CheckExceptions  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.227, 3 matched callees agree; declared int GASEnvironment::CheckExceptions(GASActionBuffer *,int,int *,GASValue *,GArrayLH_POD<GASWithStackEntry,323,GArrayDefaultPolicy> const *,GASActionBuffer::ExecuteType))
// Scaleform GASActionBuffer try-block exception unwind and catch/finally dispatch
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASActionBuffer.h"
#include "types/GFxASCharacter.h"
#include "types/GASValue.h"
#include "types/Struct_140d17480.h"
#include "types/GASActionBufferData.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>

namespace {
// Struct_140d1e1b0_LocalFrames_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1e1b0_LocalFrames_el {
    unsigned char localFrame[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d1e1b0_unkD0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1e1b0_unkD0_el {
    unsigned char registerValue[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d1e1b0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1e1b0_unk28 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140d1e1b0_unk28) == 0x20, "Struct_140d1e1b0_unk28 layout");
}

namespace {
// Struct_140d1e1b0_v53: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1e1b0_v53 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1e1b0_v53) == 0x14, "Struct_140d1e1b0_v53 layout");
}

namespace {
// Struct_140d1e1b0_oldSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1e1b0_oldSub {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1e1b0_oldSub) == 0x14, "Struct_140d1e1b0_oldSub layout");
}

namespace {
// Struct_140d1e1b0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1e1b0_r {
    unsigned char _pad_0[0x28];
    Struct_140d1e1b0_unk28* nameHandle;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1e1b0_r) == 0x30, "Struct_140d1e1b0_r layout");
}

namespace {
// Struct_140d1e1b0_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1e1b0_v30 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1e1b0_v30) == 0x14, "Struct_140d1e1b0_v30 layout");
}

namespace {
// Struct_140d1e1b0_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1e1b0_v16 {
    unsigned char blockFlags;                // 00  src: GUESS (medium)
    unsigned char trySizeLow;                // 01  src: GUESS (medium)
    unsigned char trySizeHigh;                // 02  src: GUESS (medium)
    unsigned char catchSizeLow;                // 03  src: GUESS (medium)
    unsigned char catchSizeHigh;                // 04  src: GUESS (medium)
    unsigned char finallySizeLow;                // 05  src: GUESS (medium)
    unsigned char finallySizeHigh;                // 06  src: GUESS (medium)
    unsigned char regIndex;                // 07  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1e1b0_v16) == 0x8, "Struct_140d1e1b0_v16 layout");
}

namespace {
// Struct_140d1e1b0_v22: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1e1b0_v22 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1e1b0_v22) == 0x18, "Struct_140d1e1b0_v22 layout");
}

namespace {
// Struct_140d1e1b0_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1e1b0_v23 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long targetBits;           // 08  src: GUESS (low)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned long long unk20;           // 20
    void* entryFromEnd;                        // 28  src: GUESS (low)
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned char unk48;                // 48
    unsigned char _pad_49[0x1F];
    unsigned char unk68;  // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140d1e1b0_v23) == 0x70, "Struct_140d1e1b0_v23 layout");
}

namespace {
struct Obj;
typedef uint64_t u64;

struct TryBlockEntry {
    Struct_140d1e1b0_v16* info;
    uint32_t basePos;
    uint32_t stackSize;
};

struct GASValueStub {
    unsigned char bytes[0x20];
};
}

extern "C" void* vtbl_141a28cd0[];

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char* GASStringManager_CreateStringNode_09c80(void* mgr, const void* str);  // 140d09c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GArrayData_GPtr_Resize_177d0(Struct_140d17480* self, long long heapOwner, unsigned long long size);  // 140d177d0
extern "C" char GASLocalFrame_SetLocal(GASEnvironment* a1, uint64_t* nameRef, uint64_t src);  // 140d1dac0
extern "C" void GASActionBuffer_Execute_1f460(long long self, long long environment, unsigned int startPc, unsigned int length, long long returnValue, long long withStack, int executeType);  // 140d1f460
extern "C" long long GASEnvironment_FindLocal(GASEnvironment* environment, u64* name);  // 140d248c0
extern "C" char* GetEntryFromEnd(GASEnvironment* container, unsigned int offsetFromEnd);  // 140d27e60
extern "C" long long GFxLogBase_GASEnvironment_LogError(long long owner, const char* format, ...);  // 140d2b860
extern "C" void GArrayData_Resize_2dc40(long long* self, unsigned long long size);  // 140d2dc40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140d1e1b0(
    GASEnvironment* env /* src: GUESS (low) */,
    GASActionBuffer* actionBuffer /* src: GUESS (low) */,
    unsigned int startPc /* src: GUESS (low) */,
    int* remainingRef /* src: GUESS (low) */,
    GASValue* returnValue /* src: GUESS (low) */,
    long long withStack /* src: GUESS (medium) */,
    int execType /* src: GUESS (low) */) {
    int* countRef = remainingRef;
    unsigned char* throwSlot = &env->ThrowingValue_T;

LABEL_3:
    while (true) {
        char handled = 0;
        if (*throwSlot == 0xA)
            return startPc;
        int pending = *countRef;
        int remainingCopy = pending;
        if (pending <= 0)
            return *(unsigned int*)&actionBuffer->pBufferData->BufferLen;

        do {
            if (handled) {
                throwSlot = &env->ThrowingValue_T;
                goto LABEL_3;
            }

            uint64_t count = env->TryBlocks_Size;
            __m128i entryVec = _mm_loadu_si128((const __m128i*)((uint64_t)env->TryBlocks + 0x10 * count - 0x10));
            alignas(16) unsigned char entryBytes[0x20];
            TryBlockEntry tryEntry;
            _mm_storeu_si128((__m128i*)entryBytes, entryVec);
            _mm_storeu_si128((__m128i*)&tryEntry, entryVec);
            GArrayData_Resize_2dc40((long long*)&env->TryBlocks, count - 1);
            --*countRef;

            __m128i reloadVec = _mm_loadu_si128((const __m128i*)entryBytes);
            unsigned int targetStack = _mm_cvtsi128_si32(_mm_srli_si128(reloadVec, 12));
            unsigned int curStack = (((int64_t)(void*)env->Stack - (int64_t)(uint64_t)env->Stack_pPageStart) >> 5) + ((unsigned int)env->Stack_Pages_Size << 5) - 0x20;
            if (curStack > targetStack) {
                for (unsigned int i = curStack - targetStack; i != 0; --i) {
                    GASValue_dtor((char*)(void*)env->Stack);
                    *(uint64_t*)&env->Stack -= 0x20;
                    if ((uint64_t)(void*)env->Stack < (uint64_t)env->Stack_pPageStart)
                        GASPagedStack_GASValue_32_PopPage((long long*)&(void*)env->Stack);
                }
            }

            const Struct_140d1e1b0_v16* blockInfo = tryEntry.info;
            unsigned char flags = blockInfo->blockFlags;
            if ((flags & 1) == 0)
                goto LABEL_66;

            unsigned int savedFrames = 0;
            unsigned char* valueSlot;
            if ((flags & 4) != 0) {
                uint64_t regIdx = (const unsigned char)blockInfo->regIndex;
                uint64_t regCount = env->LocalRegister_Size;
                if (regIdx < regCount) {
                    valueSlot = &env->ThrowingValue_T;
                    GASValue_assign((unsigned char*)&((Struct_140d1e1b0_unkD0_el*)env->LocalRegister)[(regCount - regIdx - 1)], valueSlot);
                } else {
                    GFxLogBase_GASEnvironment_LogError((long long)env, "Invalid local register %d, stack only has %d entries\n", (unsigned int)regIdx, (unsigned int)regCount);
                    valueSlot = &env->ThrowingValue_T;
                    GASValue_assign((unsigned char*)&env->invalidRegister, valueSlot);
                }
            } else {
                savedFrames = *(unsigned int*)&env->LocalFrames_Size;
                Struct_140d1e1b0_v22* entryFromEnd = (Struct_140d1e1b0_v22*)GetEntryFromEnd(env, 0);
                if (entryFromEnd)
                    entryFromEnd->refCount = (entryFromEnd->refCount + 1) & 0x8FFFFFFF;

                GMemoryHeap* allocObj = (GMemoryHeap*)(((GASGlobalContext*)((void*)env->StringContext_pContext))->pHeap);
                Struct_140d1e1b0_v23* frameObj = (Struct_140d1e1b0_v23*)(char*)allocObj->vtbl->Alloc_A(allocObj, 0x88, 0);
                if (frameObj) {
                    GFxASCharacter* target = env->Target;
                    uint64_t targetBits;
                    if (target) {
                        Struct_140d1e1b0_r* r = (Struct_140d1e1b0_r*)((uint64_t (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)target)->vf15)(target);
                        targetBits = r->nameHandle->unk18;
                    } else {
                        targetBits = 0;
                    }
                    frameObj->targetBits = targetBits;
                    frameObj->vtbl = vtbl_141a28cd0;
                    frameObj->refCount = 1;
                    frameObj->unk20 = 0;
                    frameObj->entryFromEnd = 0;
                    frameObj->unk30 = 0;
                    frameObj->unk38 = 0;
                    frameObj->unk40 = 0;
                    frameObj->unk48 = 0;
                    frameObj->unk68 = 0;
                } else {
                    frameObj = nullptr;
                }

                Struct_140d17480* arr = (Struct_140d17480*)&env->LocalFrames;
                GArrayData_GPtr_Resize_177d0(arr, (long long)arr, arr->entryCount + 1);
                char** slot = &((char**)arr->entries)[arr->entryCount];
                if (frameObj)
                    frameObj->refCount = (frameObj->refCount + 1) & 0x8FFFFFFF;
                slot[-1] = (char*)frameObj;
                if (frameObj) {
                    unsigned int rc = frameObj->refCount;
                    if ((rc & 0x3FFFFFF) != 0) {
                        frameObj->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)frameObj);
                        rc = frameObj->refCount;
                    }
                    frameObj->refCount = (rc + 1) & 0x8FFFFFFF;
                }
                if (entryFromEnd)
                    entryFromEnd->refCount = (entryFromEnd->refCount + 1) & 0x8FFFFFFF;
                Struct_140d1e1b0_oldSub* oldSub = (Struct_140d1e1b0_oldSub*)frameObj->entryFromEnd;
                if (oldSub) {
                    unsigned int rc = oldSub->refCount;
                    if ((rc & 0x3FFFFFF) != 0) {
                        oldSub->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)oldSub);
                    }
                }
                frameObj->entryFromEnd = entryFromEnd;

                u64 nameStr = *(u64*)(unsigned long long*)&((GASGlobalContext*)((void*)env->StringContext_pContext))->Builtins;
                ++((Struct_140d1e1b0_v53*)nameStr)->refCount;
                if (((const unsigned char)blockInfo->blockFlags & 1) != 0 && ((const unsigned char)blockInfo->blockFlags & 4) == 0) {
                    Struct_140d1e1b0_v30* catchName = (Struct_140d1e1b0_v30*)GASStringManager_CreateStringNode_09c80((void*)((GASGlobalContext*)((void*)env->StringContext_pContext))->StringManager, &blockInfo->regIndex);
                    catchName->refCount += 2;
                    u64 prev = nameStr;
                    if (--((Struct_140d1e1b0_v53*)prev)->refCount == 0)
                        GASStringNode_ReleaseNode((Obj*)prev);
                    nameStr = (u64)catchName;
                    if (--catchName->refCount == 0)
                        GASStringNode_ReleaseNode((Obj*)catchName);
                }

                uint64_t scSize = env->LocalFrames_Size;
                if (scSize && *(uint64_t*)((unsigned long long)arr->entries + 8 * scSize - 8)) {
                    long long prop = GASEnvironment_FindLocal(env, &nameStr);
                    valueSlot = &env->ThrowingValue_T;
                    if (prop)
                        GASValue_assign((unsigned char*)prop, valueSlot);
                    else
                        GASLocalFrame_SetLocal(env, &nameStr, (uint64_t)valueSlot);
                } else {
                    valueSlot = &env->ThrowingValue_T;
                }

                u64 finStr = nameStr;
                if (--((Struct_140d1e1b0_v53*)finStr)->refCount == 0)
                    GASStringNode_ReleaseNode((Obj*)finStr);
                if (frameObj) {
                    unsigned int rc = frameObj->refCount;
                    if ((rc & 0x3FFFFFF) != 0) {
                        frameObj->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)frameObj);
                    }
                }
                if (entryFromEnd) {
                    unsigned int rc = entryFromEnd->refCount;
                    if ((rc & 0x3FFFFFF) != 0) {
                        entryFromEnd->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)entryFromEnd);
                    }
                }
            }

            GASValue_DropRefs(valueSlot);
            int execCopy = execType;
            long long bufferRef = (long long)actionBuffer;
            unsigned int tryStart = tryEntry.basePos;
            env->ThrowingValue_T = 0xA;
            env->environmentFlags &= ~1u;
            unsigned int trySize = ((unsigned int)(const unsigned char)blockInfo->trySizeHigh << 8) | (const unsigned char)blockInfo->trySizeLow;
            unsigned int catchSize = ((unsigned int)(const unsigned char)blockInfo->catchSizeHigh << 8) | (const unsigned char)blockInfo->catchSizeLow;
            GASActionBuffer_Execute_1f460(bufferRef, (long long)env, tryStart + trySize, catchSize, (long long)returnValue, withStack, execCopy);
            handled = 1;
            unsigned int finallySize = ((unsigned int)(const unsigned char)blockInfo->finallySizeHigh << 8) | (const unsigned char)blockInfo->finallySizeLow;
            unsigned int catchSize2 = ((unsigned int)(const unsigned char)blockInfo->catchSizeHigh << 8) | (const unsigned char)blockInfo->catchSizeLow;
            unsigned int trySize2 = ((unsigned int)(const unsigned char)blockInfo->trySizeHigh << 8) | (const unsigned char)blockInfo->trySizeLow;
            unsigned char blockFlags = blockInfo->blockFlags;
            startPc = trySize2 + tryStart + catchSize2 + finallySize;

            if ((blockFlags & 4) != 0) {
                entryBytes[0] = 0;
                unsigned int regIdx2 = (blockFlags & 1) ? (unsigned int)(const unsigned char)blockInfo->regIndex : 0xFFFFFFFFu;
                uint64_t regCount2 = env->LocalRegister_Size;
                unsigned char* dstReg;
                if ((uint64_t)regIdx2 < regCount2) {
                    dstReg = (unsigned char*)((uint64_t)env->LocalRegister + ((regCount2 - (uint64_t)regIdx2 - 1) << 5));
                } else {
                    GFxLogBase_GASEnvironment_LogError((long long)env, "Invalid local register %d, stack only has %d entries\n", regIdx2, (unsigned int)regCount2);
                    dstReg = (unsigned char*)&env->invalidRegister;
                }
                GASValue_assign(dstReg, entryBytes);
                GASValue_dtor((char*)entryBytes);
                pending = remainingCopy;
            } else {
                uint64_t oldLen = env->LocalFrames_Size;
                uint64_t newLen = savedFrames;
                GArrayData_GPtr_Resize_177d0((Struct_140d17480*)&env->LocalFrames, (long long)&env->LocalFrames, newLen);
                pending = remainingCopy;
                if (newLen > oldLen) {
                    uint64_t diff = newLen - oldLen;
                    void* ptr = (void*)&((Struct_140d1e1b0_LocalFrames_el*)env->LocalFrames)[oldLen];
                    execCopy = execType;
                    if (diff)
                        memset(ptr, 0, 8 * diff);
                    bufferRef = (long long)actionBuffer;
                    tryStart = tryEntry.basePos;
                } else {
                LABEL_66:
                    execCopy = execType;
                    bufferRef = (long long)actionBuffer;
                    tryStart = tryEntry.basePos;
                }
            }

            if (((const unsigned char)blockInfo->blockFlags & 2) != 0) {
                unsigned int cSz = ((unsigned int)(const unsigned char)blockInfo->catchSizeHigh << 8) | (const unsigned char)blockInfo->catchSizeLow;
                unsigned int tSz = ((unsigned int)(const unsigned char)blockInfo->trySizeHigh << 8) | (const unsigned char)blockInfo->trySizeLow;
                unsigned int fSz = ((unsigned int)(const unsigned char)blockInfo->finallySizeHigh << 8) | (const unsigned char)blockInfo->finallySizeLow;
                env->environmentFlags |= 1u;
                GASActionBuffer_Execute_1f460(bufferRef, (long long)env, tryStart + cSz + tSz, fSz, (long long)returnValue, withStack, execCopy);
                env->environmentFlags &= ~1u;
            }

            countRef = remainingRef;
            --pending;
            remainingCopy = pending;
        } while (pending > 0);

        throwSlot = &env->ThrowingValue_T;
        if (!handled)
            return *(unsigned int*)&actionBuffer->pBufferData->BufferLen;
    }
}

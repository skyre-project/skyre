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
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140d1e1b0_unkD0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1e1b0_unkD0_el {
    unsigned char unk00[0x20];  // 00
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
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d1e1b0_v53) == 0x14, "Struct_140d1e1b0_v53 layout");
}

namespace {
// Struct_140d1e1b0_oldSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1e1b0_oldSub {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d1e1b0_oldSub) == 0x14, "Struct_140d1e1b0_oldSub layout");
}

namespace {
// Struct_140d1e1b0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1e1b0_r {
    unsigned char _pad_0[0x28];
    Struct_140d1e1b0_unk28* unk28;  // 28
};
static_assert(sizeof(Struct_140d1e1b0_r) == 0x30, "Struct_140d1e1b0_r layout");
}

namespace {
// Struct_140d1e1b0_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1e1b0_v30 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d1e1b0_v30) == 0x14, "Struct_140d1e1b0_v30 layout");
}

namespace {
// Struct_140d1e1b0_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1e1b0_v16 {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char unk07;                // 07
};
static_assert(sizeof(Struct_140d1e1b0_v16) == 0x8, "Struct_140d1e1b0_v16 layout");
}

namespace {
// Struct_140d1e1b0_v22: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1e1b0_v22 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1e1b0_v22) == 0x18, "Struct_140d1e1b0_v22 layout");
}

namespace {
// Struct_140d1e1b0_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1e1b0_v23 {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0xC];
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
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
extern "C" char GASLocalFrame_SetLocal(GASEnvironment* a1, uint64_t* a2, uint64_t src);  // 140d1dac0
extern "C" void GASActionBuffer_Execute_1f460(long long self, long long environment, unsigned int startPc, unsigned int length, long long returnValue, long long withStack, int executeType);  // 140d1f460
extern "C" long long GASEnvironment_FindLocal(GASEnvironment* environment, u64* name);  // 140d248c0
extern "C" char* GetEntryFromEnd(GASEnvironment* container, unsigned int offsetFromEnd);  // 140d27e60
extern "C" long long GFxLogBase_GASEnvironment_LogError(long long a1, const char* a2, ...);  // 140d2b860
extern "C" void GArrayData_Resize_2dc40(long long* self, unsigned long long size);  // 140d2dc40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140d1e1b0(
    GASEnvironment* a1,
    GASActionBuffer* a2,
    unsigned int a3,
    int* a4,
    GASValue* a5,
    long long withStack /* src: GUESS (medium) */,
    int a7) {
    int* v7 = a4;
    unsigned char* v8 = &a1->ThrowingValue_T;

LABEL_3:
    while (true) {
        char v11 = 0;
        if (*v8 == 0xA)
            return a3;
        int v12 = *v7;
        int v56 = v12;
        if (v12 <= 0)
            return *(unsigned int*)&a2->pBufferData->BufferLen;

        do {
            if (v11) {
                v8 = &a1->ThrowingValue_T;
                goto LABEL_3;
            }

            uint64_t count = a1->TryBlocks_Size;
            __m128i entryVec = _mm_loadu_si128((const __m128i*)((uint64_t)a1->TryBlocks + 0x10 * count - 0x10));
            alignas(16) unsigned char v55[0x20];
            TryBlockEntry v54;
            _mm_storeu_si128((__m128i*)v55, entryVec);
            _mm_storeu_si128((__m128i*)&v54, entryVec);
            GArrayData_Resize_2dc40((long long*)&a1->TryBlocks, count - 1);
            --*v7;

            __m128i reloadVec = _mm_loadu_si128((const __m128i*)v55);
            unsigned int targetStack = _mm_cvtsi128_si32(_mm_srli_si128(reloadVec, 12));
            unsigned int curStack = (((int64_t)(void*)a1->Stack - (int64_t)(uint64_t)a1->Stack_pPageStart) >> 5) + ((unsigned int)a1->Stack_Pages_Size << 5) - 0x20;
            if (curStack > targetStack) {
                for (unsigned int i = curStack - targetStack; i != 0; --i) {
                    GASValue_dtor((char*)(void*)a1->Stack);
                    *(uint64_t*)&a1->Stack -= 0x20;
                    if ((uint64_t)(void*)a1->Stack < (uint64_t)a1->Stack_pPageStart)
                        GASPagedStack_GASValue_32_PopPage((long long*)&(void*)a1->Stack);
                }
            }

            const Struct_140d1e1b0_v16* v16 = v54.info;
            unsigned char flags = v16->unk00;
            if ((flags & 1) == 0)
                goto LABEL_66;

            unsigned int v17 = 0;
            unsigned char* v20;
            if ((flags & 4) != 0) {
                uint64_t regIdx = (const unsigned char)v16->unk07;
                uint64_t regCount = a1->LocalRegister_Size;
                if (regIdx < regCount) {
                    v20 = &a1->ThrowingValue_T;
                    GASValue_assign((unsigned char*)&((Struct_140d1e1b0_unkD0_el*)a1->LocalRegister)[(regCount - regIdx - 1)], v20);
                } else {
                    GFxLogBase_GASEnvironment_LogError((long long)a1, "Invalid local register %d, stack only has %d entries\n", (unsigned int)regIdx, (unsigned int)regCount);
                    v20 = &a1->ThrowingValue_T;
                    GASValue_assign((unsigned char*)&a1->unk50, v20);
                }
            } else {
                v17 = *(unsigned int*)&a1->LocalFrames_Size;
                Struct_140d1e1b0_v22* entryFromEnd = (Struct_140d1e1b0_v22*)GetEntryFromEnd(a1, 0);
                if (entryFromEnd)
                    entryFromEnd->unk10 = (entryFromEnd->unk10 + 1) & 0x8FFFFFFF;

                GMemoryHeap* allocObj = (GMemoryHeap*)(((GASGlobalContext*)((void*)a1->StringContext_pContext))->pHeap);
                Struct_140d1e1b0_v23* v23 = (Struct_140d1e1b0_v23*)(char*)allocObj->vtbl->Alloc_A(allocObj, 0x88, 0);
                if (v23) {
                    GFxASCharacter* target = a1->Target;
                    uint64_t v25;
                    if (target) {
                        Struct_140d1e1b0_r* r = (Struct_140d1e1b0_r*)((uint64_t (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)target)->vf15)(target);
                        v25 = r->unk28->unk18;
                    } else {
                        v25 = 0;
                    }
                    v23->unk08 = v25;
                    v23->unk00 = vtbl_141a28cd0;
                    v23->unk10 = 1;
                    v23->unk20 = 0;
                    v23->unk28 = 0;
                    v23->unk30 = 0;
                    v23->unk38 = 0;
                    v23->unk40 = 0;
                    v23->unk48 = 0;
                    v23->unk68 = 0;
                } else {
                    v23 = nullptr;
                }

                Struct_140d17480* arr = (Struct_140d17480*)&a1->LocalFrames;
                GArrayData_GPtr_Resize_177d0(arr, (long long)arr, arr->unk08 + 1);
                char** slot = &((char**)arr->unk00)[arr->unk08];
                if (v23)
                    v23->unk10 = (v23->unk10 + 1) & 0x8FFFFFFF;
                slot[-1] = (char*)v23;
                if (v23) {
                    unsigned int rc = v23->unk10;
                    if ((rc & 0x3FFFFFF) != 0) {
                        v23->unk10 = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)v23);
                        rc = v23->unk10;
                    }
                    v23->unk10 = (rc + 1) & 0x8FFFFFFF;
                }
                if (entryFromEnd)
                    entryFromEnd->unk10 = (entryFromEnd->unk10 + 1) & 0x8FFFFFFF;
                Struct_140d1e1b0_oldSub* oldSub = (Struct_140d1e1b0_oldSub*)v23->unk28;
                if (oldSub) {
                    unsigned int rc = oldSub->unk10;
                    if ((rc & 0x3FFFFFF) != 0) {
                        oldSub->unk10 = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)oldSub);
                    }
                }
                v23->unk28 = entryFromEnd;

                u64 v53 = *(u64*)(unsigned long long*)&((GASGlobalContext*)((void*)a1->StringContext_pContext))->Builtins;
                ++((Struct_140d1e1b0_v53*)v53)->unk10;
                if (((const unsigned char)v16->unk00 & 1) != 0 && ((const unsigned char)v16->unk00 & 4) == 0) {
                    Struct_140d1e1b0_v30* v30 = (Struct_140d1e1b0_v30*)GASStringManager_CreateStringNode_09c80((void*)((GASGlobalContext*)((void*)a1->StringContext_pContext))->StringManager, &v16->unk07);
                    v30->unk10 += 2;
                    u64 prev = v53;
                    if (--((Struct_140d1e1b0_v53*)prev)->unk10 == 0)
                        GASStringNode_ReleaseNode((Obj*)prev);
                    v53 = (u64)v30;
                    if (--v30->unk10 == 0)
                        GASStringNode_ReleaseNode((Obj*)v30);
                }

                uint64_t scSize = a1->LocalFrames_Size;
                if (scSize && *(uint64_t*)((unsigned long long)arr->unk00 + 8 * scSize - 8)) {
                    long long prop = GASEnvironment_FindLocal(a1, &v53);
                    v20 = &a1->ThrowingValue_T;
                    if (prop)
                        GASValue_assign((unsigned char*)prop, v20);
                    else
                        GASLocalFrame_SetLocal(a1, &v53, (uint64_t)v20);
                } else {
                    v20 = &a1->ThrowingValue_T;
                }

                u64 finStr = v53;
                if (--((Struct_140d1e1b0_v53*)finStr)->unk10 == 0)
                    GASStringNode_ReleaseNode((Obj*)finStr);
                if (v23) {
                    unsigned int rc = v23->unk10;
                    if ((rc & 0x3FFFFFF) != 0) {
                        v23->unk10 = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)v23);
                    }
                }
                if (entryFromEnd) {
                    unsigned int rc = entryFromEnd->unk10;
                    if ((rc & 0x3FFFFFF) != 0) {
                        entryFromEnd->unk10 = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)entryFromEnd);
                    }
                }
            }

            GASValue_DropRefs(v20);
            int v38 = a7;
            long long v39 = (long long)a2;
            unsigned int v40 = v54.basePos;
            a1->ThrowingValue_T = 0xA;
            a1->unk186 &= ~1u;
            unsigned int trySize = ((unsigned int)(const unsigned char)v16->unk02 << 8) | (const unsigned char)v16->unk01;
            unsigned int catchSize = ((unsigned int)(const unsigned char)v16->unk04 << 8) | (const unsigned char)v16->unk03;
            GASActionBuffer_Execute_1f460(v39, (long long)a1, v40 + trySize, catchSize, (long long)a5, withStack, v38);
            v11 = 1;
            unsigned int finallySize = ((unsigned int)(const unsigned char)v16->unk06 << 8) | (const unsigned char)v16->unk05;
            unsigned int catchSize2 = ((unsigned int)(const unsigned char)v16->unk04 << 8) | (const unsigned char)v16->unk03;
            unsigned int trySize2 = ((unsigned int)(const unsigned char)v16->unk02 << 8) | (const unsigned char)v16->unk01;
            unsigned char v41 = v16->unk00;
            a3 = trySize2 + v40 + catchSize2 + finallySize;

            if ((v41 & 4) != 0) {
                v55[0] = 0;
                unsigned int regIdx2 = (v41 & 1) ? (unsigned int)(const unsigned char)v16->unk07 : 0xFFFFFFFFu;
                uint64_t regCount2 = a1->LocalRegister_Size;
                unsigned char* dstReg;
                if ((uint64_t)regIdx2 < regCount2) {
                    dstReg = (unsigned char*)((uint64_t)a1->LocalRegister + ((regCount2 - (uint64_t)regIdx2 - 1) << 5));
                } else {
                    GFxLogBase_GASEnvironment_LogError((long long)a1, "Invalid local register %d, stack only has %d entries\n", regIdx2, (unsigned int)regCount2);
                    dstReg = (unsigned char*)&a1->unk50;
                }
                GASValue_assign(dstReg, v55);
                GASValue_dtor((char*)v55);
                v12 = v56;
            } else {
                uint64_t oldLen = a1->LocalFrames_Size;
                uint64_t newLen = v17;
                GArrayData_GPtr_Resize_177d0((Struct_140d17480*)&a1->LocalFrames, (long long)&a1->LocalFrames, newLen);
                v12 = v56;
                if (newLen > oldLen) {
                    uint64_t diff = newLen - oldLen;
                    void* ptr = (void*)&((Struct_140d1e1b0_LocalFrames_el*)a1->LocalFrames)[oldLen];
                    v38 = a7;
                    if (diff)
                        memset(ptr, 0, 8 * diff);
                    v39 = (long long)a2;
                    v40 = v54.basePos;
                } else {
                LABEL_66:
                    v38 = a7;
                    v39 = (long long)a2;
                    v40 = v54.basePos;
                }
            }

            if (((const unsigned char)v16->unk00 & 2) != 0) {
                unsigned int cSz = ((unsigned int)(const unsigned char)v16->unk04 << 8) | (const unsigned char)v16->unk03;
                unsigned int tSz = ((unsigned int)(const unsigned char)v16->unk02 << 8) | (const unsigned char)v16->unk01;
                unsigned int fSz = ((unsigned int)(const unsigned char)v16->unk06 << 8) | (const unsigned char)v16->unk05;
                a1->unk186 |= 1u;
                GASActionBuffer_Execute_1f460(v39, (long long)a1, v40 + cSz + tSz, fSz, (long long)a5, withStack, v38);
                a1->unk186 &= ~1u;
            }

            v7 = a4;
            --v12;
            v56 = v12;
        } while (v12 > 0);

        v8 = &a1->ThrowingValue_T;
        if (!v11)
            return *(unsigned int*)&a2->pBufferData->BufferLen;
    }
}

// name: TESNPC::QueueHead  // src: LE_MAP (?QueueHead@TESNPC@@QAE_NAAV?$NiPointer@VBSFaceGenNiNode@@@@AAV?$BSTSmartPointer@V?$Entry@V?$NiPointer@VNiNode@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@..., matched by call graph: the one unmatched caller of a matched callee)
// sub_1403c2ec0: loads/clones a BSFaceGenNiNode mesh from a NIF (or .p pre-processed NIF)
#include "types/Struct_140fcb560.h"
#include "types/Struct_140152b50.h"
#include "types/NiNode.h"
#include "types/NiSkinInstance.h"
#include "types/NiRefObject.h"
#include "types/BSTriShape.h"
#include "types/BSFaceGenNiNode.h"
#include "types/NiAVObject.h"
#include "types/TESActorBase.h"
#include "types/TESNPC.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403c2ec0_nodeOut: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1403c2ec0_nodeOut {
    unsigned char _pad_0[0x160];
    unsigned short nodeFlags;  // 160  src: GUESS (medium)
};
}

namespace {
// Struct_1403c2ec0_rootNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c2ec0_rootNode_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c2ec0_rootNode_2) == 0x10, "Struct_1403c2ec0_rootNode_2 layout");
}

namespace {
// Struct_1403c2ec0_rootNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c2ec0_rootNode {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (low)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1403c2ec0_rootNode) == 0x128, "Struct_1403c2ec0_rootNode layout");
}

namespace {
// Struct_1403c2ec0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c2ec0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403c2ec0_vtbl) == 0x10, "Struct_1403c2ec0_vtbl layout");
}

namespace {
// Struct_1403c2ec0_lastChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c2ec0_lastChild {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1403c2ec0_lastChild) == 0x128, "Struct_1403c2ec0_lastChild layout");
}

namespace {
struct RC {
    Struct_1403c2ec0_vtbl* vtbl;
    volatile long refCount;
};

struct NiCloneMap1 {
    uint32_t unk0;
    uint32_t unk4;
    uint32_t unk8;
    uint32_t unkC;
    void* tbl;
    uint64_t unk18;
    uint64_t unk20;
    ~NiCloneMap1();
};

struct NiCloneMap2 {
    uint32_t unk0;
    uint32_t unk4;
    uint32_t unk8;
    uint32_t unkC;
    void* tbl;
    uint64_t unk18;
    uint64_t unk20;
    ~NiCloneMap2();
};

// retail passes the maps at +0x8 / +0x38 (tables at +0x18 / +0x48) and keeps copyType at +0x60; without the gap
// copyType sat at +0x58
struct NiCloningProcess_tu {
    uint64_t unk0;
    NiCloneMap1 map1;
    uint64_t gap30;  // the second map's leading qword
    NiCloneMap2 map2;
    uint32_t copyType;
    char appendChar;
    char pad65[3];
    uint32_t scaleX;
    uint32_t scaleY;
    uint32_t scaleZ;
};
static_assert(offsetof(NiCloningProcess_tu, map2) == 0x38, "NiCloningProcess layout");
static_assert(offsetof(NiCloningProcess_tu, copyType) == 0x60, "NiCloningProcess layout");
static_assert(offsetof(NiCloningProcess_tu, scaleX) == 0x68, "NiCloningProcess layout");
}  // namespace

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool TESModelDB_ExistsIn(const void* name);  // 1401d1610
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" void BSModelDB_ReleaseEntry(char* node);  // 14020c650
extern "C" bool TESNPC_GetFaceGenGeomFileName(long long p, char* buf);  // 1403c2e00
extern "C" char TESNPC_PrepareHeadPart(TESNPC* self, void** a2, int* a3);  // 1403c34c0
extern "C" unsigned int sub_1403cb040(void* self, void* p2);
extern "C" RC** NiPointer_QueuedHead_assign(RC** self, RC* p);  // 1403cb7b0
extern "C" void BSFaceGenNiNode_SetAnimationData(void* self, void* newData);  // 1403cd870
extern "C" char* BSFaceGenAnimationData_ctor(char* p);  // 1404237c0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void);  // 140eb1100
extern "C" NiAVObject* NiObject_Clone_dc920(NiAVObject* self, void* x);  // 140edc920
extern "C" void NiObjectNET_SetName(char* a);  // 140eeac80
extern "C" int BSModelDB_Demand_c8fe0(char* param_1, long long param_2, long long param_3);  // 140fc8fe0
extern "C" void BSModelDB_AddModel(const char* path, long long a2, long long a3, bool a4);  // 140fc9780

extern "C" const char* DAT_1418beda0;
extern "C" char DAT_142079514[];
extern "C" char DAT_142079518[];
extern "C" unsigned char DAT_1420b0748;
extern "C" unsigned char DAT_1420b0760;
extern "C" char DAT_1420cedf4;
extern "C" unsigned int DAT_14331c600;

namespace {
NiCloneMap1::~NiCloneMap1() {
    NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)this);
}
NiCloneMap2::~NiCloneMap2() {
    BSTArrayBase_ClearAndDeallocate((char*)this);
}
}  // namespace

extern "C" unsigned char sub_1403c2ec0(TESActorBase* self /* src: GUESS (high) */, RC** nodeOut /* src: GUESS (medium) */, Struct_140fcb560* streamOut /* src: GUESS (medium) */) {
    TESNPC* npc = (TESNPC*)self;  // src: GUESS (medium) - same object viewed as TESNPC
    unsigned char result = 0;
    char abortFlag = 0;
    unsigned int flag5 = (self->actorData.actorBaseFlags >> 5) & 1;
    bool loadedPreproc = false;
    int err = 0;
    Struct_1403c2ec0_rootNode* rootNode = nullptr;
    Struct_140152b50* streamEntry = nullptr;
    char sourcePath[272];
    char preprocPath[272];

    if (TESNPC_GetFaceGenGeomFileName((long long)self, sourcePath) && TESModelDB_ExistsIn(sourcePath)) {
        streamEntry = nullptr;
        if (!flag5) {
            crt_sprintf_s_18990(preprocPath, 0x104u, "%s.p", sourcePath);
            if (TESModelDB_ExistsIn(preprocPath)) {
                unsigned int loadParams1[3];
                loadParams1[0] = 0;
                loadParams1[1] = 3;
                loadParams1[2] = 0x1000100;
                err = BSModelDB_Demand_c8fe0(preprocPath, (long long)&streamEntry, (long long)loadParams1);
                loadedPreproc = (err == 0);
            }
        }
        if (!streamEntry) {
            unsigned int loadParams2[3];
            loadParams2[0] = 0;
            loadParams2[1] = 3;
            loadParams2[2] = 0x1000100;
            err = BSModelDB_Demand_c8fe0(sourcePath, (long long)&streamEntry, (long long)loadParams2);
        }
        if (!err) {
            volatile long* lockPtr = (volatile long*)&streamEntry->refCountAndState;
            long curLock = *lockPtr;
            long expected;
            do {
                expected = curLock & 0x7FFFFFFF;
                curLock = _InterlockedCompareExchange(lockPtr, expected | 0x80000000, expected);
            } while (curLock != expected);

            rootNode = (Struct_1403c2ec0_rootNode*)streamEntry->resource;
            if (rootNode) {
                _InterlockedIncrement((volatile long*)((Struct_1403c2ec0_rootNode_2*)rootNode)->refCount);
            }

            uint16_t childCount = rootNode->childCount;
            if (childCount) {
                if (loadedPreproc) {
                    NiCloningProcess_tu cloneProc;
                    *(uint64_t*)&cloneProc.map1.unk4 = 0;
                    cloneProc.map1.unkC = 0;
                    cloneProc.map1.tbl = g_TESBoundObject_Clone3D_77e20_data_2;
                    cloneProc.map1.unk20 = 0;
                    *(uint64_t*)&cloneProc.map2.unk4 = 0;
                    cloneProc.map2.unkC = 0;
                    cloneProc.map2.tbl = g_TESBoundObject_Clone3D_77e20_data;
                    cloneProc.map2.unk20 = 0;
                    cloneProc.copyType = g_TES_ctor_int_3;
                    cloneProc.appendChar = g_TESBoundObject_Clone3D_77e20_flag;
                    cloneProc.scaleZ = 0x3F800000;
                    cloneProc.scaleY = 0x3F800000;
                    cloneProc.scaleX = 0x3F800000;

                    NiAVObject* cloned = NiObject_Clone_dc920((NiAVObject*)rootNode, &cloneProc);
                    NiPointer_QueuedHead_assign(nodeOut, (RC*)cloned);

                    if (*nodeOut && ((npc->actorData.actorBaseFlags >> 20) & 1) == 0) {
                        char* extraMem = (char*)MemoryManager_Allocate_0b9f0(0x230);
                        void* extraObj = extraMem ? BSFaceGenAnimationData_ctor(extraMem) : nullptr;
                        BSFaceGenNiNode_SetAnimationData(*nodeOut, extraObj);
                        ((Struct_1403c2ec0_nodeOut*)(*nodeOut))->nodeFlags |= 4u;
                    }
                } else {
                    if (!*nodeOut) {
                        BSFaceGenNiNode* nodeMem = (BSFaceGenNiNode*)MemoryManager_Allocate_0b9f0(0x168);
                        RC* newNode = nodeMem ? (RC*)nodeMem->Construct() : nullptr;
                        NiPointer_QueuedHead_assign(nodeOut, newNode);

                        char* strObj = nullptr;
                        char** strRef = BSFixedString_ctor_b0f90(&strObj, RACE_HEAD_NODE_NAME_SKINNED);
                        reinterpret_cast<void (*)(char*, char**)>(NiObjectNET_SetName)((char*)*nodeOut, strRef);
                        reinterpret_cast<void (*)(char**)>(BSFixedString_Release)(&strObj);

                        ((Struct_1403c2ec0_nodeOut*)(*nodeOut))->nodeFlags |= 0x10u;
                        childCount = rootNode->childCount;
                    }

                    char** children = (char**)rootNode->children;
                    Struct_1403c2ec0_lastChild* lastChild = (Struct_1403c2ec0_lastChild*)children[(unsigned int)childCount - 1];
                    int64_t subIdx = (int64_t)lastChild->childCount - 1;
                    if (subIdx >= 0) {
                        do {
                            NiAVObject* subChild = (NiAVObject*)(((char**)lastChild->children)[subIdx]);
                            NiAVObject* clonedSub = nullptr;
                            BSTriShape* controller = subChild->AsTriShape();
                            NiSkinInstance* interp = (NiSkinInstance*)(controller ? (char*)controller->skinInstance : nullptr);
                            if (interp) {
                                NiAVObject* oldTarget = interp->rootParent;
                                interp->rootParent = subChild;

                                NiCloningProcess_tu cloneProc2;
                                *(uint64_t*)&cloneProc2.map1.unk4 = 0;
                                cloneProc2.map1.unkC = 0;
                                cloneProc2.map1.tbl = g_TESBoundObject_Clone3D_77e20_data_2;
                                cloneProc2.map1.unk20 = 0;
                                *(uint64_t*)&cloneProc2.map2.unk4 = 0;
                                cloneProc2.map2.unkC = 0;
                                cloneProc2.map2.tbl = g_TESBoundObject_Clone3D_77e20_data;
                                cloneProc2.map2.unk20 = 0;
                                cloneProc2.copyType = g_TES_ctor_int_3;
                                cloneProc2.appendChar = g_TESBoundObject_Clone3D_77e20_flag;
                                cloneProc2.scaleZ = 0x3F800000;
                                cloneProc2.scaleY = 0x3F800000;
                                cloneProc2.scaleX = 0x3F800000;

                                clonedSub = NiObject_Clone_dc920(subChild, &cloneProc2);
                                interp->rootParent = oldTarget;
                            }
                            ((NiNode*)(*nodeOut))->AttachChild(clonedSub, true);
                            --subIdx;
                        } while (subIdx >= 0);
                    }

                    if (*nodeOut && ((npc->actorData.actorBaseFlags >> 20) & 1) == 0) {
                        char* extraMem = (char*)MemoryManager_Allocate_0b9f0(0x230);
                        void* extraObj = extraMem ? BSFaceGenAnimationData_ctor(extraMem) : nullptr;
                        BSFaceGenNiNode_SetAnimationData(*nodeOut, extraObj);
                        ((Struct_1403c2ec0_nodeOut*)(*nodeOut))->nodeFlags |= 4u;
                    }

                    if (bUseRaceMorph_FaceGen || bUseCustomizationMorphs_FaceGen) {
                        void* ctx[3];
                        ctx[0] = *nodeOut;
                        ctx[1] = npc;
                        ctx[2] = &abortFlag;

                        int** arr = (int**)npc->headParts;
                        unsigned int count = *(unsigned char*)&npc->numHeadParts;
                        if (npc->HasOverlays()) {
                            arr = (int**)npc->GetBaseOverlays();
                            count = npc->GetNumBaseOverlays();
                        }

                        int keepGoing = 1;
                        for (unsigned int i = 0; i < count; ++i, ++arr) {
                            if (keepGoing != 1)
                                break;
                            int* elem = *arr;
                            if (!elem || TESNPC_PrepareHeadPart(npc, ctx, elem)) {
                                keepGoing = 1;
                            } else {
                                abortFlag = 1;
                                keepGoing = 0;
                            }
                        }

                        RC* nodeCopy = *nodeOut;
                        sub_1403cb040(nodeCopy, &nodeCopy);
                    }
                }

                volatile long* unlockPtr = (volatile long*)&streamEntry->refCountAndState;
                long curVal = *unlockPtr;
                long prevVal;
                do {
                    prevVal = curVal;
                    curVal = _InterlockedCompareExchange(unlockPtr, curVal & 0x7FFFFFFF, curVal);
                } while (curVal != prevVal);

                if (abortFlag) {
                    result = 0;
                } else {
                    result = 1;
                    if (!flag5) {
                        if (loadedPreproc) {
                            char* oldStream = (char*)streamOut->unk00;
                            if ((char*)streamEntry != oldStream) {
                                streamOut->unk00 = streamEntry;
                                streamEntry = nullptr;
                                BSModelDB_ReleaseEntry(oldStream);
                            }
                        } else {
                            NiRefObject* nodePtr = (NiRefObject*)*nodeOut;
                            if (nodePtr) {
                                _InterlockedIncrement((volatile long*)&nodePtr->_refCount);
                            }
                            BSModelDB_AddModel(preprocPath, (long long)&nodePtr, (long long)streamOut, true);
                            if (nodePtr && _InterlockedExchangeAdd((volatile long*)&nodePtr->_refCount, -1) == 1) {
                                nodePtr->DeleteThis();
                            }
                        }
                    }
                }
            }
        }
        BSModelDB_ReleaseEntry((char*)streamEntry);
    }

    if (rootNode && _InterlockedExchangeAdd((volatile long*)((Struct_1403c2ec0_rootNode_2*)rootNode)->refCount, -1) == 1) {
        ((NiRefObject*)rootNode)->DeleteThis();
    }
    return result;
}

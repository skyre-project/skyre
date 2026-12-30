// name: BGSSceneInfo::CollectObjectData  // src: GUESS (confidence: medium) (walks a node tree recursively and sums geometry, triangle, particle, light and decal counts)
// sub_1402143a0: recursively accumulate scene/reference statistics for a node tree into a 16-dword
// counter block (statsOverride, or ctx+8 when statsOverride is null). node is the node (vtable slot +0x18 yields the base
// object, 0x38 yields the model-ish child), forceRecurse forces recursion even for marker-type bases,
// parent is the parent (unused here, forwarded by the recursive call).
#include "types/NiRefObject.h"
#include "types/TESObject.h"
#include "types/Struct_140214180.h"
#include "types/MemoryManager.h"
#include "types/BSLight.h"
#include "types/BSDismemberSkinInstance.h"
#include <intrin.h>
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_1402143a0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402143a0_unk40 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1402143a0_unk40) == 0x18, "Struct_1402143a0_unk40 layout");
}

namespace {
// Struct_1402143a0_u: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402143a0_u {
    unsigned char _pad_0[0x10];
    Struct_1402143a0_u* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402143a0_u) == 0x28, "Struct_1402143a0_u layout");
}
struct TESDataHandler;

namespace {
// Struct_1402143a0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402143a0_v21 {
    int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402143a0_v21) == 0x10, "Struct_1402143a0_v21 layout");
}

// Opaque_1402143a0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402143a0_r;

// Opaque_1402143a0_v14: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402143a0_v14;

// Opaque_1402143a0_v39: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402143a0_v39;

// Opaque_1402143a0_v42: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402143a0_v42;

namespace {
// Struct_1402143a0_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402143a0_j {
    unsigned char _pad_0[0x8];
    Struct_1402143a0_j* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402143a0_j) == 0x10, "Struct_1402143a0_j layout");
}

namespace {
// Struct_1402143a0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402143a0_t {
    unsigned char _pad_0[0x20];
    Struct_1402143a0_u* unk20;  // 20
};
static_assert(sizeof(Struct_1402143a0_t) == 0x28, "Struct_1402143a0_t layout");
}

namespace {
// Struct_1402143a0_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402143a0_extra {
    unsigned char _pad_0[0x20];
    long long handleRef;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    Struct_1402143a0_unk40* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402143a0_extra) == 0x48, "Struct_1402143a0_extra layout");
}

namespace {
// Struct_1402143a0_v32: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402143a0_v32 {
    long long unk00;  // 00
    unsigned char _pad_8[0x28];
    void* unk30;  // 30
    unsigned char _pad_38[0xF0];
    void* textureObj;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1402143a0_v32) == 0x130, "Struct_1402143a0_v32 layout");
}

namespace {
// Struct_1402143a0_v38: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402143a0_v38 {
    unsigned char _pad_0[0x148];
    long long vertexDesc;  // 148  src: GUESS (medium)
    unsigned char _pad_150[0x8];
    unsigned short triangleCount;              // 158  src: GUESS (low)
    unsigned short vertexCount;              // 15A  src: GUESS (medium)
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_1402143a0_v38) == 0x160, "Struct_1402143a0_v38 layout");
}

namespace {
// Struct_1402143a0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402143a0_base {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0xE0];
    Struct_1402143a0_extra* ownerRef;  // F8  src: GUESS (low)
    unsigned char _pad_100[0x18];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402143a0_base) == 0x128, "Struct_1402143a0_base layout");
}

extern "C" BSDismemberSkinInstance* NiDynamicCast(long long table, long long obj);  // 1402163f0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned char TESObjectREFR_HasTimeControllers(void* a);  // 1402e56b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int sub_140215c20(long long arg);
extern "C" BSLight* ShadowSceneNode_FindLightRecord(long long arg, void* light);  // 14150f710
extern "C" int TES_UnloadAddonNodes(long long arg);  // 1401a8610
extern "C" long long DAT_14331c660;
extern "C" long long DAT_14331f120;
extern "C" long long DAT_143327880;
extern "C" long long DAT_1421a3e10;
extern "C" long long DAT_1420d68b0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int DAT_1421a3f18;
extern "C" long long DAT_1421a3f08;
extern "C" int DAT_1421a3ef8;
extern "C" long long DAT_1421a3f00;
extern "C" long long DAT_1432303b8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418021f8[];

namespace {
// Scratch record filled by vtable slot 0x198 of the form: vtbl, unused, result object.
struct TextureUse {
    void* vt;
    void* pad;
    long long* res;
};
// true when `rtti` or one of its ancestors (singly linked via +8) equals `target`.
__forceinline bool IsKindOf(long long* rtti, long long target) {
    if (!rtti)
        return false;
    while ((long long)rtti != target) {
        rtti = (long long*)rtti[1];
        if (!rtti)
            return false;
    }
    return true;
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_1402143a0(Struct_140214180* ctx /* src: GUESS (low) */, long long* node /* src: GUESS (medium) */, int* statsOverride /* src: GUESS (medium) */, char forceRecurse /* src: GUESS (medium) */, long long parent /* src: GUESS (low) */) {
    int result = 0;  // src: GUESS (medium)
    int* stats = statsOverride;  // src: GUESS (medium)
    Struct_1402143a0_base* base;  // src: GUESS (medium)
    char flagged;  // src: GUESS (low)
    long long childOffset;  // src: GUESS (medium)
    Struct_1402143a0_extra* extra;  // src: GUESS (low)
    if (!statsOverride)
        stats = (int*)&ctx->stats;
    if (!node)
        goto done;

    base = (Struct_1402143a0_base*)(*(long long (**)(long long*))(*node + 0x18))(node);
    if (!base) {
        Struct_1402143a0_v32* skinObj = (Struct_1402143a0_v32*)(*(long long (**)(long long*))(*node + 0x38))(node);
        long long* particleNode = 0;
        if (!skinObj) {
            Opaque_1402143a0_v39* lightBase = (Opaque_1402143a0_v39*)(*(long long (**)(long long*))(*node + 0x10))(node);
            bool isT = IsKindOf((long long*)lightBase, NiLight_ms_RTTI);
            long long* lightNode = 0;
            if (isT)
                lightNode = node;
            if (lightNode && g_pMainShadowSceneNode && ShadowSceneNode_FindLightRecord(g_pMainShadowSceneNode, lightNode))  // retail rdx = lightNode
                ++stats[0xC];
            goto tail;
        }
        ++stats[6];
        long long* textureObj = (long long*)skinObj->textureObj;
        if (!textureObj) {
            for (long long* i = (long long*)skinObj->unk30; i; i = (long long*)i[6]) {
                if ((*(long long (**)(long long*))(*i + 0x28))(i))
                    break;
            }
            goto model;
        }
        {
            TextureUse tu;
            tu.vt = BGSSceneInfo_TextureUse_vftable;
            (*(void (**)(long long*, TextureUse*))(*textureObj + 0x198))(textureObj, &tu);
            bool hit = false;
            if (tu.res) {
                Opaque_1402143a0_r* r = (Opaque_1402143a0_r*)(*(long long (**)(long long*))(*tu.res + 0x10))(tu.res);
                if (r && IsKindOf((long long*)r, g_BGSDecalManager_InitializeNonSkinnedDecal_data))
                    hit = true;
            }
            if (!hit) {
                s64 flags = textureObj[7];
                if ((flags & 0x4000000) == 0 && (flags & 0x8000000) == 0)
                    goto model;
            }
            ++stats[0xE];
        }
    model: {
        Struct_1402143a0_v38* modelInfo = (Struct_1402143a0_v38*)(*(long long (**)(long long))(skinObj->unk00 + 0x48))((long long)skinObj);
        if (modelInfo) {
            stats[7] += modelInfo->triangleCount;
            stats[9] += modelInfo->vertexCount * ((4 * (unsigned char)modelInfo->vertexDesc) & 0x3C);
        }
    }
    tail: {
        Opaque_1402143a0_v42* rttiObj = (Opaque_1402143a0_v42*)(*(long long (**)(long long*))(*node + 0x10))(node);
        bool isF = IsKindOf((long long*)rttiObj, NiParticleSystem_ms_RTTI);
        if (isF)
            particleNode = node;
        if (particleNode) {
            ++stats[5];
            stats[4] += *(unsigned short*)(particleNode[0x2B] + 0x12);
        }
    }
        goto done;
    }

    {
        const char* nm = (const char*)base->name;
        if (nm && _strnicmp(nm, "FurnitureMarker", 0xF) == 0)
            return 0;
        nm = (const char*)base->name;
        if (nm && _strnicmp(nm, "AnimInteractionMarker", 0x15) == 0)
            return 0;
    }
    {
        Opaque_1402143a0_v14* valueBase = (Opaque_1402143a0_v14*)(*(long long (**)(long long))(base->unk00 + 0x10))((long long)base);
        if (valueBase && IsKindOf((long long*)valueBase, BSValueNode_ms_RTTI)) {
            long long slotNum = *(unsigned*)(((char*)NiDynamicCast(BSValueNode_ms_RTTI, (long long)base)) + 0x12C);
            if ((int)slotNum >= 0 && (int)slotNum < *(unsigned short*)((long long)g_pTESDataHandler + 0xD32) && (int)slotNum < g_Static_Shutdown_BSTArrayBase) {
                long long slotOffset = 0x10 * slotNum;
                stats[4] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x10);
                stats[5] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x14);
                stats[6] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x18);
                stats[7] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x1C);
                stats[8] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x20);
                stats[9] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x24);
                stats[0xA] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x28);
                stats[0xB] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x2C);
                stats[0xC] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x30);
                stats[0xD] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x34);
                stats[0xE] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x38);
                stats[0xF] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * slotOffset + 0x3C);
            }
        }
    }
    flagged = 0;
    result = (*(long long (**)(long long))(base->unk00 + 0x28))((long long)base);
    childOffset = 0;
    if (!result)
        goto recurse;
    extra = base->ownerRef;
    if (extra) {
        _InterlockedIncrement((volatile long*)((long long)extra + 0x28));
        TESObject* markerObj = (TESObject*)extra->baseObject;
        if (!markerObj || !markerObj->IsMarker()) {
            ++*stats;
            if (TESObjectREFR_HasTimeControllers(node)) {
                ++stats[2];
                Struct_1402143a0_v21* listHead = (Struct_1402143a0_v21*)&g_TESForm_InitializeWithItems_data;
                int* probeNode = &g_TESForm_InitializeWithItems_data;
                while (*probeNode != extra->baseObject->unk14) {
                    probeNode = *(int**)((long long*)probeNode + 1);
                    if (!probeNode) {
                        ++stats[3];
                        int key = extra->baseObject->unk14;
                        if (key) {
                            for (Struct_1402143a0_j* j = (Struct_1402143a0_j*)g_pListNode; j; j = j->next)
                                listHead = (Struct_1402143a0_v21*)j;
                            if (listHead->formID) {
                                if (MemoryManager_Instance_uiinitFence != 2)
                                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                Struct_1402143a0_v21* node2 = (Struct_1402143a0_v21*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
                                if (node2) {
                                    node2->formID = key;
                                    node2->next = 0;
                                    listHead->next = (long long)node2;
                                } else {
                                    listHead->next = 0;
                                }
                            } else {
                                listHead->formID = key;
                            }
                        }
                        break;
                    }
                }
                flagged = 0;
            }
            TESObject* ent = (TESObject*)extra->baseObject;
            if ((unsigned char)(ent->formType - 0x2B) <= 1u) {
                ++stats[1];
                flagged = 1;
            }
            long long colorRec = node[8];
            if (colorRec) {
                Struct_1402143a0_t* t = (Struct_1402143a0_t*)(*(long long (**)(long long))(*(long long*)colorRec + 0x90))(colorRec);
                if (t) {
                    Struct_1402143a0_u* u = t->unk20;
                    long long ptrVal = 0;
                    if (u) {
                        u = u->next;
                        long long* slotPtr = (long long*)&u->unk20;
                        if (!u)
                            slotPtr = 0;
                        if (slotPtr)
                            ptrVal = *slotPtr;
                    }
                    if (ptrVal)
                        stats[0xF] += sub_140215c20(ptrVal);
                }
            }
        }
    }
    if (extra) {
        if (((_InterlockedExchangeAdd((volatile long*)((long long)extra + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&extra->handleRef)->DeleteThis();
    }
    if (flagged && !forceRecurse)
        goto end;
recurse: {
    unsigned short n = base->childCount;
    if (n) {
        s64 cnt = n;
        do {
            sub_1402143a0(ctx, *(long long**)(childOffset + base->children), statsOverride, 0, (long long)base);
            childOffset += 8;
            --cnt;
        } while (cnt);
    }
}
done:
    result = TES_UnloadAddonNodes(g_tes);
end:
    return result;
}

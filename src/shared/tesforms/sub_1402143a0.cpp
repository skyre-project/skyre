// name: CollectNodeStatistics  // src: GUESS (confidence: low) (recursive node-tree walk accumulating counters into a 16-dword block, with a final sub_1401a8610 cal)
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
    Struct_1402143a0_u* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402143a0_u) == 0x28, "Struct_1402143a0_u layout");
}
struct TESDataHandler;

namespace {
// Struct_1402143a0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402143a0_v21 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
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
    Struct_1402143a0_j* unk08;  // 08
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
    long long unk20;  // 20
    unsigned char _pad_28[0x18];
    Struct_1402143a0_unk40* unk40;  // 40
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
    void* unk128;  // 128
};
static_assert(sizeof(Struct_1402143a0_v32) == 0x130, "Struct_1402143a0_v32 layout");
}

namespace {
// Struct_1402143a0_v38: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402143a0_v38 {
    unsigned char _pad_0[0x148];
    long long unk148;  // 148
    unsigned char _pad_150[0x8];
    unsigned short unk158;              // 158
    unsigned short unk15A;              // 15A
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_1402143a0_v38) == 0x160, "Struct_1402143a0_v38 layout");
}

namespace {
// Struct_1402143a0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402143a0_base {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0xE0];
    Struct_1402143a0_extra* unkF8;  // F8
    unsigned char _pad_100[0x18];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402143a0_base) == 0x128, "Struct_1402143a0_base layout");
}

extern "C" BSDismemberSkinInstance* NiDynamicCast(long long table, long long obj);  // 1402163f0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned char sub_1402e56b0(void* a);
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
extern "C" volatile int DAT_14369ac98;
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

extern "C" int sub_1402143a0(Struct_140214180* ctx /* src: GUESS (low) */, long long* node /* src: GUESS (medium) */, int* statsOverride /* src: GUESS (medium) */, char forceRecurse /* src: GUESS (medium) */, long long parent /* src: GUESS (low) */) {
    int result = 0;  // src: GUESS (medium)
    int* stats = statsOverride;  // src: GUESS (medium)
    Struct_1402143a0_base* base;  // src: GUESS (medium)
    char flagged;  // src: GUESS (low)
    long long childOffset;  // src: GUESS (medium)
    Struct_1402143a0_extra* extra;  // src: GUESS (low)
    if (!statsOverride)
        stats = (int*)&ctx->unk08;
    if (!node)
        goto done;

    base = (Struct_1402143a0_base*)(*(long long (**)(long long*))(*node + 0x18))(node);
    if (!base) {
        Struct_1402143a0_v32* v32 = (Struct_1402143a0_v32*)(*(long long (**)(long long*))(*node + 0x38))(node);
        long long* v33 = 0;
        if (!v32) {
            Opaque_1402143a0_v39* v39 = (Opaque_1402143a0_v39*)(*(long long (**)(long long*))(*node + 0x10))(node);
            bool isT = IsKindOf((long long*)v39, NiLight_ms_RTTI);
            long long* v41 = 0;
            if (isT)
                v41 = node;
            if (v41 && g_pMainShadowSceneNode && ShadowSceneNode_FindLightRecord(g_pMainShadowSceneNode, v41))  // retail rdx = v41
                ++stats[0xC];
            goto tail;
        }
        ++stats[6];
        long long* v34 = (long long*)v32->unk128;
        if (!v34) {
            for (long long* i = (long long*)v32->unk30; i; i = (long long*)i[6]) {
                if ((*(long long (**)(long long*))(*i + 0x28))(i))
                    break;
            }
            goto model;
        }
        {
            TextureUse tu;
            tu.vt = BGSSceneInfo_TextureUse_vftable;
            (*(void (**)(long long*, TextureUse*))(*v34 + 0x198))(v34, &tu);
            bool hit = false;
            if (tu.res) {
                Opaque_1402143a0_r* r = (Opaque_1402143a0_r*)(*(long long (**)(long long*))(*tu.res + 0x10))(tu.res);
                if (r && IsKindOf((long long*)r, g_BGSDecalManager_InitializeNonSkinnedDecal_data))
                    hit = true;
            }
            if (!hit) {
                s64 flags = v34[7];
                if ((flags & 0x4000000) == 0 && (flags & 0x8000000) == 0)
                    goto model;
            }
            ++stats[0xE];
        }
    model: {
        Struct_1402143a0_v38* v38 = (Struct_1402143a0_v38*)(*(long long (**)(long long))(v32->unk00 + 0x48))((long long)v32);
        if (v38) {
            stats[7] += v38->unk158;
            stats[9] += v38->unk15A * ((4 * (unsigned char)v38->unk148) & 0x3C);
        }
    }
    tail: {
        Opaque_1402143a0_v42* v42 = (Opaque_1402143a0_v42*)(*(long long (**)(long long*))(*node + 0x10))(node);
        bool isF = IsKindOf((long long*)v42, NiParticleSystem_ms_RTTI);
        if (isF)
            v33 = node;
        if (v33) {
            ++stats[5];
            stats[4] += *(unsigned short*)(v33[0x2B] + 0x12);
        }
    }
        goto done;
    }

    {
        const char* nm = (const char*)base->unk10;
        if (nm && _strnicmp(nm, "FurnitureMarker", 0xF) == 0)
            return 0;
        nm = (const char*)base->unk10;
        if (nm && _strnicmp(nm, "AnimInteractionMarker", 0x15) == 0)
            return 0;
    }
    {
        Opaque_1402143a0_v14* v14 = (Opaque_1402143a0_v14*)(*(long long (**)(long long))(base->unk00 + 0x10))((long long)base);
        if (v14 && IsKindOf((long long*)v14, BSValueNode_ms_RTTI)) {
            long long v15 = *(unsigned*)(((char*)NiDynamicCast(BSValueNode_ms_RTTI, (long long)base)) + 0x12C);
            if ((int)v15 >= 0 && (int)v15 < *(unsigned short*)((long long)g_pTESDataHandler + 0xD32) && (int)v15 < g_Static_Shutdown_BSTArrayBase) {
                long long v16 = 0x10 * v15;
                stats[4] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x10);
                stats[5] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x14);
                stats[6] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x18);
                stats[7] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x1C);
                stats[8] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x20);
                stats[9] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x24);
                stats[0xA] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x28);
                stats[0xB] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x2C);
                stats[0xC] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x30);
                stats[0xD] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x34);
                stats[0xE] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x38);
                stats[0xF] += *(int*)(g_CollectNodeStatistics_BSTArrayHeapAllocator + 4 * v16 + 0x3C);
            }
        }
    }
    flagged = 0;
    result = (*(long long (**)(long long))(base->unk00 + 0x28))((long long)base);
    childOffset = 0;
    if (!result)
        goto recurse;
    extra = base->unkF8;
    if (extra) {
        _InterlockedIncrement((volatile long*)((long long)extra + 0x28));
        TESObject* v20 = (TESObject*)extra->unk40;
        if (!v20 || !v20->IsMarker()) {
            ++*stats;
            if (sub_1402e56b0(node)) {
                ++stats[2];
                Struct_1402143a0_v21* v21 = (Struct_1402143a0_v21*)&g_TESForm_InitializeWithItems_data;
                int* v22 = &g_TESForm_InitializeWithItems_data;
                while (*v22 != extra->unk40->unk14) {
                    v22 = *(int**)((long long*)v22 + 1);
                    if (!v22) {
                        ++stats[3];
                        int key = extra->unk40->unk14;
                        if (key) {
                            for (Struct_1402143a0_j* j = (Struct_1402143a0_j*)g_pListNode; j; j = j->unk08)
                                v21 = (Struct_1402143a0_v21*)j;
                            if (v21->unk00) {
                                if (MemoryManager_Instance_uiinitFence != 2)
                                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                Struct_1402143a0_v21* node2 = (Struct_1402143a0_v21*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
                                if (node2) {
                                    node2->unk00 = key;
                                    node2->unk08 = 0;
                                    v21->unk08 = (long long)node2;
                                } else {
                                    v21->unk08 = 0;
                                }
                            } else {
                                v21->unk00 = key;
                            }
                        }
                        break;
                    }
                }
                flagged = 0;
            }
            TESObject* ent = (TESObject*)extra->unk40;
            if ((unsigned char)(ent->formType - 0x2B) <= 1u) {
                ++stats[1];
                flagged = 1;
            }
            long long v26 = node[8];
            if (v26) {
                Struct_1402143a0_t* t = (Struct_1402143a0_t*)(*(long long (**)(long long))(*(long long*)v26 + 0x90))(v26);
                if (t) {
                    Struct_1402143a0_u* u = t->unk20;
                    long long v28 = 0;
                    if (u) {
                        u = u->unk10;
                        long long* v27 = (long long*)&u->unk20;
                        if (!u)
                            v27 = 0;
                        if (v27)
                            v28 = *v27;
                    }
                    if (v28)
                        stats[0xF] += sub_140215c20(v28);
                }
            }
        }
    }
    if (extra) {
        if (((_InterlockedExchangeAdd((volatile long*)((long long)extra + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&extra->unk20)->DeleteThis();
    }
    if (flagged && !forceRecurse)
        goto end;
recurse: {
    unsigned short n = base->unk122;
    if (n) {
        s64 cnt = n;
        do {
            sub_1402143a0(ctx, *(long long**)(childOffset + base->unk118), statsOverride, 0, (long long)base);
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

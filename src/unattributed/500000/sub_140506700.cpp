// name: ProcessRefHandleListEntries  // src: GUESS (confidence: low) (refcount CAS on list+0x1c, iterates list entries, refcount on each entry, then queues it via a globa)
// Refcounted array walk: acquire lock-bit refcount, visit entries, release.
#include "types/BSMultiBound.h"
#include "types/NiObject.h"
#include "types/BSMultiBoundNode.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSMultiBoundShape.h"

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x8];  // 1C
};
}

namespace {
// Struct_140506700_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506700_entry {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140506700_entry) == 0x10, "Struct_140506700_entry layout");
}

namespace {
// Struct_140506700_tmp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506700_tmp {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8  src: SHAPE (embedded object: address only)
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_140506700_tmp) == 0x22C, "Struct_140506700_tmp layout");
}

namespace {
struct Struct_140506700_ctxData;
}

namespace {
// Struct_140506700_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506700_ctx {
    Struct_140506700_ctxData* ctxData;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140506700_ctx) == 0x8, "Struct_140506700_ctx layout");
}

namespace {
// Struct_140506700_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506700_node {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x4];
    unsigned short unk124;  // 124
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_140506700_node) == 0x128, "Struct_140506700_node layout");
}

namespace {
// Struct_140506700_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506700_obj {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x18];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140506700_obj) == 0x30, "Struct_140506700_obj layout");
}

namespace {
// Struct_140506700_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506700_pair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140506700_pair) == 0x10, "Struct_140506700_pair layout");
}

namespace {
// Struct_140506700_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506700_list {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x10];
    int unk1C;  // 1C
};
static_assert(sizeof(Struct_140506700_list) == 0x20, "Struct_140506700_list layout");
}

extern "C" unsigned char BGSTerrainNode_CheckNodeIntersectsViewFrustum2D(char* a, char* b, unsigned int c, unsigned int d);  // 140519970
struct BSCullingProcess;
struct ShadowSceneNode;
extern "C" void BSResource_EntryQueue_Push(void* base, void* val, unsigned int param3);  // 140509820
extern "C" void ShadowSceneNode_UpdateMultiboundVisibility_10c90(ShadowSceneNode* self, BSMultiBoundNode* owner, void* ctx, BSCullingProcess* cull);  // 141510c90
extern "C" char DAT_1420b3328[];
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_1431eeb80;

namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        _InterlockedDecrement((volatile long*)&((Struct_RefRelease_p*)p)->unk1C[0]);
        _mm_mfence();
    }
};
}

extern "C" long long sub_140506700(Struct_140506700_list* list /* src: GUESS (medium) */, Struct_140506700_ctx* ctx /* src: GUESS (low) */) {
    long long result;
    long oldCount, expected, cur;  // src: GUESS (low)
    unsigned int i, j;
    Struct_140506700_tmp* tmp;  // src: GUESS (low) reused scratch, holds old+1 then a global
    Struct_140506700_entry* entry;  // src: GUESS (medium)
    Struct_140506700_obj* obj;  // src: GUESS (medium)
    void** ctxData;  // src: GUESS (low)
    Struct_140506700_pair* pair;  // src: GUESS (low)
    Struct_140506700_node* node;  // src: GUESS (low)
    NiObject* item;  // src: GUESS (low)
    BSMultiBoundNode* child;  // src: GUESS (low)

    // Take a reference on the list: CAS-increment the low 31 bits at +0x1c.
    result = (long)list->unk1C;
    do {
        oldCount = result & 0x7FFFFFFF;
        tmp = (Struct_140506700_tmp*)(unsigned long long)(unsigned int)(oldCount + 1);
        expected = oldCount;
        result = _InterlockedCompareExchange((volatile long*)&list->unk1C, oldCount + 1, oldCount);
    } while (expected != (long)result);

    // Releases the list reference on every exit path.
    RefRelease guard{(char*)list};

    for (i = 0; i < list->unk08; ++i) {
        entry = (Struct_140506700_entry*)((char**)list->unk00)[i];
        if (entry && (char*)entry != g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode) {
            // Skip entries whose flag bits fail the filter.
            if ((((entry->unk0C) & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) {
                continue;
            }
            obj = (Struct_140506700_obj*)((char**)list->unk00)[i];
            // Pin the entry's refcount while it is being processed.
            _InterlockedIncrement((volatile long*)&obj->unk0C);
            ctxData = (void**)ctx->ctxData;
            pair = (Struct_140506700_pair*)obj->unk28;
            if (pair) {
                node = (Struct_140506700_node*)pair->unk08;
                if (BGSTerrainNode_CheckNodeIntersectsViewFrustum2D((char*)pair->unk00, g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode, (unsigned int)(unsigned long long)tmp, 0x40000000)) {
                    if (node) {
                        for (j = 0; j < node->unk124; ++j) {
                            item = (NiObject*)((char**)node->unk118)[j];
                            child = item->AsMultiBoundNode();
                            if (child) {
                                child->multiBound->data->cullResult = 0;
                                ShadowSceneNode_UpdateMultiboundVisibility_10c90(g_pMainShadowSceneNode, child, ctxData + 1, (BSCullingProcess*)*ctxData);
                            }
                        }
                    }
                }
            }
            tmp = (Struct_140506700_tmp*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;
            // Drop the entry's refcount with a CAS loop; 0x30000001 is the locked state.
            result = (long)obj->unk0C;
            do {
                for (;;) {
                    cur = result;
                    if ((long)result == 0x30000001) break;
                    result = _InterlockedCompareExchange((volatile long*)&obj->unk0C, result - 1, result);
                    if ((long)result == cur) goto LABEL_18;
                }
                result = _InterlockedCompareExchange((volatile long*)&obj->unk0C, 0x40000000, 0x30000001);
            } while ((long)result != 0x30000001);
            BSResource_EntryQueue_Push(&tmp->unk1F8, obj, tmp->unk228 + 1);
        }
    LABEL_18:;
    }
    return result;
}

// BGSTextureUseMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTextureUseMap.h
#include "types/BGSTextureUseMap.h"
#include "types/NiNode.h"
#include "types/BSGeometry.h"
#include "types/NiAVObject.h"
#include "types/TESBoundObject.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_140216a40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140216a40_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140216a40_unk00) == 0x30, "Struct_140216a40_unk00 layout");
}
namespace {
// Struct_140216a40_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140216a40_unk00_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140216a40_unk00_2) == 0x18, "Struct_140216a40_unk00_2 layout");
}
namespace {
// Struct_140216a40_cacheMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140216a40_cacheMap {
    Struct_140216a40_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* buckets;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140216a40_cacheMap) == 0x18, "Struct_140216a40_cacheMap layout");
}
namespace {
// Struct_140216a40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140216a40_entry {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int entryKey;                 // 08  src: GUESS (low)
    unsigned char use;                // 0C  src: GUESS (low)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140216a40_entry) == 0x10, "Struct_140216a40_entry layout");
}
namespace {
// Struct_140216a40_niNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140216a40_niNode {
    void* unk00;  // 00
    unsigned char _pad_8[0xF0];
    void* unkF8;  // F8
    unsigned char _pad_100[0x18];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140216a40_niNode) == 0x128, "Struct_140216a40_niNode layout");
}
extern "C" void* vtbl_1418024b0;
extern "C" unsigned DAT_14219e55c;
extern "C" void* DAT_1421a3ec8;
extern "C" void* DAT_1421a3f50;
extern "C" void BGSTextureUseMap_CollectTexUseDataRecursive(void** visitorCtx /* src: GUESS (low) */, NiAVObject* node /* src: GUESS (medium) */, bool includeHidden /* src: GUESS (low) */);  // 140216a40
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard(char* ptr) : p(ptr) {
        if (ptr)
            _InterlockedIncrement((volatile long*)(ptr + 0x28));
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct TextureUseVisitor {
    void* vftable;
    void* f08;
    void* f10;
    __forceinline TextureUseVisitor(void* a, void* b)
        : vftable(&vtbl_1418024b0), f08(a), f10(b) {}
    __forceinline ~TextureUseVisitor() {}
};
}

// sub_140216a40  name: BGSTextureUseMap::CollectTexUseDataRecursive  // src: LE_MAP (?CollectTexUseDataRecursive@BGSTextureUseMap@@QAEXPAVNiAVObject@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.3)
// sub_140216a40: recursively traverses scene graph nodes and collects texture usage
void BGSTextureUseMap::CollectTexUseDataRecursive(NiAVObject* node /* src: GUESS (low) */, bool includeHidden /* src: GUESS (low) */) {
    SKD_FN(140216a40);
    if (!node)
        return;
    if ((*(char*)&node->flags & 1) != 0)
        return;

    NiNode* niNode = node->AsNode();  // src: GUESS (medium)
    if (niNode) {
        uint8_t cachedUse = 0;  // src: GUESS (medium) (texture-use cache hit)
        bool pushedRef = false;  // src: GUESS (medium) (whether this ref was pushed as current)
        if (niNode->AsFadeNode()) {
            TESObjectREFR* ref = niNode->userData;  // src: GUESS (medium)
            RefGuard guard((char*)ref);  // src: GUESS (medium) (keeps ref alive for this scope)
            unsigned lookupKey;  // src: GUESS (medium)
            if (ref) {
                unsigned tmpId;  // src: GUESS (low)
                lookupKey = *ref->GetHandle(&tmpId);
            } else {
                lookupKey = BSUntypedPointerHandle_16_10_hNull;
            }

            Struct_140216a40_cacheMap* cacheMap = (Struct_140216a40_cacheMap*)g_BGSTextureUseMap_CollectTexUseDataRecursive_ptr;  // src: GUESS (medium)
            if (cacheMap) {
                unsigned key = lookupKey;  // src: GUESS (medium)
                unsigned bucketIdx = (*(unsigned (**)(char*, unsigned*))(cacheMap->vtbl)->unk08)((char*)cacheMap, &key);  // src: GUESS (low)
                char** buckets = (char**)cacheMap->buckets;  // src: GUESS (low)
                for (Struct_140216a40_entry* entry = (Struct_140216a40_entry*)buckets[bucketIdx]; entry; entry = (Struct_140216a40_entry*)entry->next) {  // src: GUESS (low)
                    unsigned entryKey = entry->entryKey;  // src: GUESS (low)
                    unsigned searchKey = lookupKey;  // src: GUESS (low)
                    if ((*(bool (**)(char*, unsigned*, unsigned*))(cacheMap->vtbl)->unk10)((char*)cacheMap, &searchKey, &entryKey)) {
                        cachedUse = entry->use;
                        break;
                    }
                }
            }

            if (ref && !cachedUse) {
                TESBoundObject* obj = ref->data.objectReference;  // src: GUESS (medium)
                if ((uint8_t)((char)obj->formType - 0x2B) <= 1u && !includeHidden || (obj && obj->IsMarker())) {
                    return;
                }
                pushedRef = true;
                g_BGSTextureUseMap_CollectTexUseDataRecursive_ptr_2 = ref;
            } else {
                pushedRef = false;
            }
        }

        if (!cachedUse) {
            uint16_t childCount = niNode->children.freeIdx;  // src: GUESS (medium)
            for (uint16_t childIdx = 0; childIdx < childCount; ++childIdx) {  // src: GUESS (medium)
                char** children = (char**)niNode->children.data;  // src: GUESS (medium)
                BGSTextureUseMap_CollectTexUseDataRecursive(((void**)this), (NiAVObject*)(children[childIdx]), includeHidden);  // src: GUESS (low)
            }
        }
        if (pushedRef)
            g_BGSTextureUseMap_CollectTexUseDataRecursive_ptr_2 = nullptr;
    } else {
        BSGeometry* geomRoot = node->AsGeometry();  // src: GUESS (low)
        if (geomRoot) {
            char* visitTarget = (char*)geomRoot->shaderProperty;  // src: GUESS (low)
            if (visitTarget) {
                void* ctx = g_BGSTextureUseMap_CollectTexUseDataRecursive_ptr_2;  // src: GUESS (low)
                if (!ctx)
                    ctx = *((void**)this);
                TextureUseVisitor vis(((void**)this), ctx);  // src: GUESS (low)
                TextureUseVisitor& ref = vis;  // src: GUESS (low) (alias of vis passed to the visit call)
                (*(void (**)(char*, TextureUseVisitor*))(*(char**)visitTarget + 0x198))(visitTarget, &ref);
            }
        }
    }
}

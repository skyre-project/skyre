// BSTempEffectSPG: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectSPG.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTempEffectSPG.cpp.
#include "types/TESForm.h"
#include "types/BSTempEffectSPG.h"
#include "types/MemoryManager.h"
#include "types/BSTempEffect.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_140372ec0.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names
struct ProcessLists;
namespace {
// Struct_1404b4f20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b4f20_entry {
    void* key;                        // 00  src: GUESS (medium)
    void* effect;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b4f20_entry) == 0x18, "Struct_1404b4f20_entry layout");
}
extern "C" char DAT_1420b2f48[];
extern "C" unsigned DAT_1420b2f2c;
extern "C" char* DAT_1420b2f38;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420b2f28[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_1418d7db0[];
struct BSTempEffect;
struct MemoryManager;
extern "C" void ProcessLists_AddTempEffect(ProcessLists* a, BSTempEffect* b);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" void BSTempEffectSPG_CreateGeometry(BSTempEffectSPG* self);
extern "C" bool BSTScatterTable_Insert_b5400(void* a, const void* b, const void* c, void* d);
struct NiAVObject;
struct NiNode;
struct NiUpdateData;
struct TESObjectCELL;
namespace {
}
namespace {
// Struct_1404b5300_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiAVObject at the same offsets
struct Struct_1404b5300_owner {
    unsigned char _pad_0[0x30];
    void* parent;  // 30
    unsigned char _pad_38[0x34];
    int posX;                          // 6C  src: GUESS (low)
    int posY;                          // 70  src: GUESS (low)
    int posZ;                          // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_1404b5300_owner) == 0x78, "Struct_1404b5300_owner layout");
}
extern "C" char DAT_143230740[];
extern "C" char DAT_143230778[];
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);

// sub_1404b4f20  name: BSTempEffectSPG::FadeInSPG  // src: FO4_PDB (order: between 1404b4d70 and 1404b5070; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 475, here 324)
// sub_1404b4f20: look up BSTempEffectSPG by key in cache table; if absent (or inactive), allocate, init and register it.
// static
void BSTempEffectSPG::FadeInSPG(const char* key /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(1404b4f20);
    if (!key)
        return;
    TESForm* keyPtr = (TESForm*)key;  // src: GUESS (medium) copy of key, passed by address
    unsigned long long slot = 0;  // src: GUESS (medium) CRC hash, then created object
    BSTempEffectSPG* created = 0;  // src: GUESS (medium) object stored into the entry
    Struct_1404b4f20_entry* entry;  // src: GUESS (medium) cache bucket entry
    BSCRC32_CRC_8Bytes(&slot, (unsigned long long)key);
    char* table = (*(char**)g_BSTempEffectSPG_pBSTempEffectBucketNode);  // src: GUESS (medium) cache bucket table
    if (!table)
        goto alloc;
    {
        unsigned long long bucket = (unsigned long long)(g_BSTempEffectSPG_int - 1) & (unsigned)slot;  // src: GUESS (medium) bucket index
        entry = (Struct_1404b4f20_entry*)(table + 0x18 * bucket);
    }
    if (entry->next == nullptr)
        goto alloc;
    for (;;) {
        if ((char*)entry->key == key)
            break;
        entry = (Struct_1404b4f20_entry*)entry->next;
        if ((char*)entry == g_BSTempEffectSPG_ptr)
            goto alloc;
    }
    if (entry->effect == nullptr)
        goto alloc;
    return;
alloc:
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        BSTempEffectSPG* effect = (BSTempEffectSPG*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) new BSTempEffectSPG
        slot = (unsigned long long)effect;
        if (effect) {
            effect->Construct_1404a9860(0, 0.0f);
            *(void**)effect = BSTempEffectSPG_vftable;
            effect->data = 0;
            effect->spg3D = 0;
            *(unsigned long long*)&effect->totalFadeTime = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
            effect->fadeIn = 0;
        } else {
            effect = 0;
        }
        created = effect;
        *(unsigned long long*)&effect->data = (unsigned long long)key;
        BSTempEffectSPG_CreateGeometry(effect);
        effect->totalFadeTime = scale;
        *(unsigned int*)&effect->fadeTime = 0;
        effect->fadeIn = 1;
        BSTScatterTable_Insert_b5400(BSTempEffectSPG_AllEffectsMap, &keyPtr, &created, &slot);
        ProcessLists_AddTempEffect(ProcessLists_pInstance, effect);
    }
}

// sub_1404b5300  name: BSTempEffectSPG::KeepVisible  // src: FO4_PDB (?KeepVisible@BSTempEffectSPG@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 8.4)
void BSTempEffectSPG::KeepVisible() {
    SKD_FN(1404b5300);
    BSTempEffectSPG* ownerRef /* src: GUESS (low) (owner object, offset 0x38 holds a node) */ = this;
    NiNode* cellNode /* src: GUESS (medium) (result of cell lookup, read for children) */ = TESObjectCELL_Get3D((TESObjectCELL*)*(char**)(*(char**)g_pPlayer + 0x60));
    char* target /* src: GUESS (medium) (child at children[4] or null) */;
    if (cellNode && cellNode->children.size > 4u)
        target = *(char**)((char*)cellNode->children.data + 0x20);
    else
        target = 0;
    Struct_1404b5300_owner* owner /* src: GUESS (medium) (object at ownerRef+0x38, passed to NiAVObject::Update) */ = (Struct_1404b5300_owner*)ownerRef->spg3D;
    if (target != (char*)owner->parent) {
        // Re-attach the target when its slot differs from the cached one
        ((NiNode*)target)->AttachChild((NiAVObject*)ownerRef->spg3D, true);
        owner = (Struct_1404b5300_owner*)ownerRef->spg3D;
    }
    Struct_140372ec0* config /* src: GUESS (medium) (global config block read for float slots) */ = (Struct_140372ec0*)*(char**)(*(char**)Main_spWorldRoot + 0x128);
    owner->posX = config->unk6C;
    owner->posY = config->unk70;
    owner->posZ = config->unk74;
    struct {
        float f;
        int i;
    } tmp;
    tmp.f = 0.0f;
    tmp.i = 0;
    NiAVObject_Update((NiAVObject*)owner, (NiUpdateData*)&tmp);
}

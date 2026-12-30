// ExtraAttachedArrows3D: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAttachedArrows3D.h
#include "types/BSFadeNode.h"
#include "types/PlayerCharacter.h"
#include "types/ExtraAttachedArrows3D.h"
#include "types/BGSSaveGameBuffer.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
struct BSFadeNode;
struct TESForm;

namespace {
// Struct_14018a340_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018a340_node_2 {
    unsigned char _pad_0[0x78];
    float scale;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018a340_node_2) == 0x7C, "Struct_14018a340_node_2 layout");
}
struct PlayerCharacter;

namespace {
// Struct_14018a340_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018a340_node {
    unsigned char _pad_0[0x30];
    void* parentNode;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14018a340_node) == 0x38, "Struct_14018a340_node layout");
}

namespace {
// Struct_14018a340_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018a340_owner {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14018a340_owner) == 0x8, "Struct_14018a340_owner layout");
}
extern "C" void* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, const TESForm* other, int a3);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int elementSize, int a5);  // 140639f00
extern "C" void* BGSSaveGameBuffer_SaveData(BGSSaveGameBuffer* a1, const void* a2, int n, int a4);  // 140639f80
extern "C" unsigned long long NiAVObject_GetCollisionObject(void* self);  // 140405a50
extern "C" long long GetCollisionObjectIndexInSceneGraph_23d10(BSFadeNode* self, long long, char p3, char p4, char p5);  // 140223d10
namespace {
struct Rec {
    char* node;                         // +0x00
    unsigned tick;                      // +0x08
    unsigned pad0c;
    unsigned long long form;  // +0x10
};
}

// sub_14018a340  name: ExtraData_SaveNodeTimedList  // src: GUESS (confidence: low) (called from the extra-data save switch sub_1401749e0 with (extra, save buffer): writes a counted list of {node, start tick, form} records, resolving each node to an index in the owner's 3D)
// extra: BSTArray at +0x10 (0x18-byte records {NiAVObject* node, u32 tick, form*}), two words at +0x28 / +0x2a.
// Per record: the form; if non-null a 16-bit node index (via sub_140223d10 on the 3D of the form being saved, or
// 0xffff), and when the index is valid the elapsed ticks, the node's +0x6c (0xc bytes), +0x48 (0x24) and +0x78.
void ExtraAttachedArrows3D::sub_14018a340(BGSSaveGameBuffer* saveBuf /* src: GUESS (high) */) {
    SKD_FN(14018a340);
    char* timedNodes = (char*)&this->data;  // src: GUESS (medium)
    unsigned recordCount = timedNodes ? this->data.size : 0;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(saveBuf, recordCount);
    if (recordCount != 0) {
        BSFadeNode* ownerRoot = nullptr;  // src: GUESS (medium)
        unsigned long long byteOffset = 0;  // byte offset of the current 0x18-byte record  // src: GUESS (medium)
        for (u64 remaining = recordCount; remaining != 0; --remaining, byteOffset += 0x18) {
            Rec* rec = (Rec*)(*(char**)timedNodes + byteOffset);  // src: GUESS (medium)
            BGSSaveGameBuffer_SaveFormID_39b00(saveBuf, (const TESForm*)rec->form, 0);
            if (rec->form == 0)
                continue;

            bool resolved = false;  // src: GUESS (medium)
            short nodeIndex;  // src: GUESS (medium)
            if (rec->node != nullptr) {
                Struct_14018a340_owner* owner = (Struct_14018a340_owner*)((void** (*)(char*))(*(const BGSSaveGameBuffer_vtbl**)((char*)saveBuf))->GetActor)((char*)saveBuf);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                if (owner) {
                    if ((void*)owner == TESObjectREFR_pPlayerRefr)
                        ownerRoot = (BSFadeNode*)((void* (*)(void*, int))(*(const PlayerCharacter_vtbl**)g_pPlayer)->Get3D1)(g_pPlayer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                    else
                        ownerRoot = (BSFadeNode*)((void* (*)(void*))((void**)owner->unk00)[0x380 / 8])(owner);
                }
                Struct_14018a340_node* node = (Struct_14018a340_node*)rec->node;
                resolved = false;
                if (node && ownerRoot) {
                    unsigned long long nodeKey = NiAVObject_GetCollisionObject(node->parentNode);  // src: GUESS (medium)
                    int idx = GetCollisionObjectIndexInSceneGraph_23d10(ownerRoot, nodeKey, true, true, true);  // src: GUESS (medium)
                    nodeIndex = idx;
                    resolved = idx >= 0;
                }
                ownerRoot = nullptr;
            }
            if (!resolved)
                nodeIndex = 0xffff;  // 0xffff marks "node not resolvable"
            BGSSaveGameBuffer_SaveDataEndian(saveBuf, &nodeIndex, 2, 2, 0);
            if (!resolved)
                continue;

            unsigned elapsedTicks = GetTickCount() - rec->tick;  // src: GUESS (medium)
            BGSSaveGameBuffer_SaveDataEndian(saveBuf, &elapsedTicks, 4, 4, 0);
            BGSSaveGameBuffer_SaveDataEndian(saveBuf, rec->node + 0x6c, 0xc, 4, 0);
            BGSSaveGameBuffer_SaveData(saveBuf, rec->node + 0x48, 0x24, 0);
            float scale = ((Struct_14018a340_node_2*)rec->node)->scale;  // src: GUESS (low)
            BGSSaveGameBuffer_SaveDataEndian(saveBuf, &scale, 4, 4, 0);
        }
    }
    BGSSaveGameBuffer_SaveDataEndian(saveBuf, &this->nextStorage, 2, 2, 0);
    BGSSaveGameBuffer_SaveDataEndian(saveBuf, &this->oldestStorage, 2, 2, 0);
}

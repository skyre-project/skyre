// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/_enums.h"
#include "types/TESFaction.h"
#include "types/PlayerCharacter.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/RefrInteraction.h"
#include <xmmintrin.h>
#include <float.h>
#include "polymorphic_object.h"
#include "types/Actor.h"
#include "types/MiddleHighProcessData.h"
#include "types/TES.h"
#include "types/Struct_1401d3420.h"
#include "types/TESObjectCELL.h"
#include "types/NiLight.h"
#include "types/BSLight.h"
#include "types/NiNode.h"
#include "types/TESForm.h"
#include "types/ShadowSceneNode.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "types/ImageSpaceManager.h"
#include "types/ActorValueOwner.h"
#include <windows.h>
#include "types/bhkNiCollisionObject.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESPackage.h"
#include "types/TESCamera.h"
#include "types/PlayerCamera.h"
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/Struct_140772620.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/NiRefObject.h"
#include "types/Struct_1401bb0c0.h"
#include "types/BSHandleRefObject.h"
#include <stddef.h>
#include "types/AIProcess.h"
#include "types/Struct_14077c280.h"
#include <math.h>
#include "types/IPostAnimationChannelUpdateFunctor.h"
#include "types/BSTEventSource.h"
#include "types/Struct_140547a50.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectARMO.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectWEAP.h"
#include "types/BGSProjectile.h"
#include "types/TESAmmo.h"
#include "types/bhkCollisionFilter.h"
#include "types/CombatController.h"
#include "types/TESCombatStyle.h"
#include "types/Struct_140563540.h"
#include "global_names.h"  // global names
struct TESNPC;
namespace {
// Struct_14075b130_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14075b130_n {
    void* faction;                        // 00  src: GUESS (medium)
    unsigned long long friendshipCounts;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075b130_n) == 0x18, "Struct_14075b130_n layout");
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* Actor_GetActorBase(void*);  // 14069dcd0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" unsigned int BGSRelationship_GetFavorPointsValue(int);  // 1403a4f10
extern "C" int BGSRelationship_GetRelationshipFavorPointsValue(const TESNPC*, const TESNPC*);  // 1403a4e80
extern "C" unsigned char AIProcess_GetEndAlarmOnActor(char* a);  // 1406eb4e0
extern "C" unsigned char AIProcess_QTalkingtoPC(char* a);  // 1406f5180
extern "C" char* AIProcess_GetRunOncePackage(char* a);  // 140721f50
extern "C" bool AIProcess_CheckforNewPackage(long long* self, Actor* a, unsigned char force);  // 1406e8240
extern "C" unsigned char Actor_IsEscortingPlayer(Actor* a);  // 1406a00c0
extern "C" char* PackageTarget_GetTargObject(char* a);  // 1404a5b20
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned DAT_143230774;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_140749bd0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140749bd0(unsigned* s) : slot(s), old(*s) { *s = 0x73; }
    ~TagScope_140749bd0() { *slot = old; }
};
}
namespace {
struct RefRel {
    char* o;
    explicit RefRel(char* p) : o(p) {}
    ~RefRel() {
        if (o) {
            long prev = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)o)->_refCount, -1);
            if (((prev - 1) & 0x3ff) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)o)))->DeleteThis();
        }
    }
};
}
// 14076c8d0
struct PlayerCharacter;
struct Actor;

// sub_14075b130  name: PlayerCharacter::IsFriendAnOwner  // src: LE_MAP (?IsFriendAnOwner@PlayerCharacter@@QBE_NPAVTESForm@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14075b130 -- (self, form, minCount): true if `form` is the player singleton; for a form of type 0xb with the
// "has entry" flag (bit15 @+0x58) look the form up in self's hash map (+0x480, mask +0x464, sentinel +0x470, 0x18-byte
// nodes) giving four 16-bit tokens and take the last non-zero token's count via sub_1403a4f10(i); accept when
// 1 < count and minCount <= count, else defer to self->vfunc[0x7c8/8](form). Other form types use
// sub_1403a4e80(player, form) with the same threshold test.
bool PlayerCharacter::IsFriendAnOwner(TESFaction* form /* src: GUESS (high) */, int minCount /* src: GUESS (high) */) {
    SKD_FN(14075b130);
    if (form) {
        if (((char*)form) == Actor_GetActorBase(g_pPlayer)) return true;
        if ((form->formType) == FormType::kFaction) {
            unsigned c = 0;  // src: GUESS (medium) -- resolved count
            if (Bit_(form->data.flags, 15)) {
                unsigned long long val = 0;  // src: GUESS (medium) -- packed four 16-bit tokens
                unsigned hash;  // src: GUESS (medium) -- CRC of form, used as bucket index
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)form);
                char* tab = (char*)this->factionOwnerFriendsMap.entries;  // src: GUESS (medium) -- node table
                if (tab) {
                    Struct_14075b130_n* n = &((Struct_14075b130_n*)tab)[(unsigned long long)((this->factionOwnerFriendsMap.capacity - 1) & hash)];  // src: GUESS (medium) -- current node
                    if (n->next != nullptr) {
                        do {
                            if ((char*)n->faction == (char*)form) {
                                val = n->friendshipCounts;
                                break;
                            }
                            n = (Struct_14075b130_n*)n->next;
                        } while ((char*)n != ((char*)this->factionOwnerFriendsMap.sentinel));
                    }
                }
                unsigned short* t = (unsigned short*)&val;  // src: GUESS (medium) -- token view of val
                for (unsigned i = 0; i < 4; ++i) {  // src: GUESS (high) -- loop index over 4 tokens
                    if (t[i] != 0) c = BGSRelationship_GetFavorPointsValue(i);
                }
                if ((int)c > 1 && minCount <= (int)c) return true;
            }
            return ((bool (*)(void*, void*))(*(const PlayerCharacter_vtbl**)this)->IsInFaction)(this, form);
        }
        // sub_1403a4e80 is BGSRelationship::GetRelationshipLevelValue; it gives the non-faction count
        int c = BGSRelationship_GetRelationshipFavorPointsValue((const TESNPC*)Actor_GetActorBase(g_pPlayer), (const TESNPC*)form);  // src: GUESS (medium) -- count for non-faction forms
        if (c > 1) return minCount <= c;
    }
    return false;
}

// sub_140749bd0  name: PlayerCharacter::IsActorFollowingEscortingPlayer  // src: FO4_PDB (order: between 140749a70 and 140749de0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 553, here 508)
bool PlayerCharacter::IsActorFollowingEscortingPlayer(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140749bd0);
    Actor* self = (Actor*)this;
    bool result = false;  // src: GUESS (medium)
    if (!actor->IsDead(false) && ((actor->formFlags >> 11) & 1) == 0 && *(int*)&actor->boolBits >= 0 && (actor->actorState1.lifeState & 0x1E00000) != 0xC00000) {
        // Drop the actor from combat/process state when the self process is engaged
        if (AIProcess_GetEndAlarmOnActor((char*)self->currentProcess) && !AIProcess_QTalkingtoPC((char*)actor->currentProcess))
            actor->EndInterruptPackage(0);
        TESPackage* procState = (TESPackage*)AIProcess_GetRunOncePackage((char*)actor->currentProcess);  // src: GUESS (low)
        if (!procState || procState->packData.packType != 0x20)
            AIProcess_CheckforNewPackage((long long*)*(char**)&actor->currentProcess, actor, 1);
        TESPackage* pkg = actor->GetPackageSetAsPcurrent();  // src: GUESS (medium)
        if (pkg) {
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
            unsigned* tagSlot = &tlsBlock->memContext;  // src: GUESS (low)
            TagScope_140749bd0 tg(tagSlot);
            char pkgType = pkg->packData.packType;  // src: GUESS (medium)
            if (pkgType == 1 || pkgType == 7) {
                if (pkg->packTarg) {
                    unsigned handle = actor->currentProcess->currentPackage.target;  // src: GUESS (medium)
                    char* resolvedPtr = 0;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &resolvedPtr);
                    char* resolved = resolvedPtr;  // src: GUESS (medium)
                    if (!resolved) {
                        TESForm* candidate = (TESForm*)PackageTarget_GetTargObject((char*)pkg->packTarg);  // src: GUESS (medium) [retyped candidate -> TESForm: GUESS (confidence: medium), read off the code]
                        if (candidate && (char*)candidate == (char*)((PlayerCharacter*)(*(char**)&g_pPlayer))->data.objectReference) {
                            unsigned playerHandle = hPlayer;  // src: GUESS (medium)
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&playerHandle, &resolvedPtr);
                            resolved = resolvedPtr;
                        }
                    }
                    if (resolved == (char*)(*(PlayerCharacter**)&(*(char**)&g_pPlayer)))
                        result = (((char*)&pkg->packData.packFlags)[2] & 1) == 0;
                    RefRel rr(resolved);
                }
            } else {
                result = actor->IsFollowing(((PlayerCharacter*)(*(char**)&g_pPlayer))) || Actor_IsEscortingPlayer(actor);
            }
        }
    }
    return result;
}

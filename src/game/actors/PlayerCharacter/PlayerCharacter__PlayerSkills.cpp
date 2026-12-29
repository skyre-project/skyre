// PlayerCharacter__PlayerSkills: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter__PlayerSkills.h
#include "types/ActorValueOwner.h"
#include "types/PlayerCharacter__PlayerSkills.h"
#include "types/PlayerCharacter.h"
#include "types/TESActorBase.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14078e320_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078e320_obj;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void TESActorBaseData_SetLevel(char* a, char* b);  // 1401dd430
extern "C" void Actor_GetLevel(char* a);  // 1406797a0
extern "C" long long PlayerCharacter_PlayerSkills_AdvanceLevel(char* a, bool b);  // 14078e320
extern "C" long long TESDataHandler_UpdateAutoCalcNPCs(char* self);  // 1401b7260
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void sub_1406c5840(char* a);
extern "C" void ProcessLists_InitActorLeveledItems(char* self);  // 140785a00
extern "C" long long* BSWin32GamerProfile_GetSingleton();  // 140cfac80
extern "C" float DAT_1420a8cc0;
extern "C" float DAT_1420a8cd8;
extern "C" float DAT_1420a8f60;
extern "C" void* DAT_1420b0208;
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_14219e570;
namespace {

struct RefGuard {
    char* resolved;  // src: GUESS (medium) (ref pointer filled by BSPointerHandle::get, released on scope exit)
    __forceinline RefGuard() : resolved(nullptr) {}
    __forceinline ~RefGuard() {
        char* v = resolved;
        if (v) {
            char* ref = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 0x8), -1) - 1) & 0x3FF) == 0) {
                (*(void (**)(char*))(*(char**)ref + 0x8))(ref);
            }
        }
    }
};

struct HandleArray {
    unsigned* data;  // src: GUESS (medium) (handle storage of the list)
    unsigned long long unk08;
    unsigned size;  // src: GUESS (high) (element count of the list)
};

__forceinline unsigned short call_6797a0(char* a /* src: GUESS (low) */) {
    return ((unsigned short (*)(char*))Actor_GetLevel)(a);
}

}

// sub_14078e1a0  name: PlayerCharacter::PlayerSkills::SyncLevel  // src: GUESS (confidence: low) (compares Actor::GetLevel with new level, advances on mismatch)
// Compares a 16-bit id from sub_1406797a0 against a2; on mismatch, updates the record via sub_1401dd430 and calls sub_14078e320(a1, true).
long long PlayerCharacter__PlayerSkills::SyncLevel(int newLevel /* src: GUESS (medium) */) {
    SKD_FN(14078e1a0);
    s64 level = (unsigned short)((unsigned short (*)(char*))Actor_GetLevel)((char*)g_pPlayer);  // src: GUESS (medium) [retyped level -> s64: GUESS (confidence: low), read off the code]
    if (newLevel != (int)(unsigned short)level) {
        // level mismatch: update the record, then advance the skill level
        TESActorBaseData_SetLevel((char*)&static_cast<TESActorBaseData&>(*(TESActorBase*)g_pPlayer->data.objectReference), (char*)(unsigned long long)(unsigned short)newLevel);
        return PlayerCharacter_PlayerSkills_AdvanceLevel((char*)this, true);
    }
    return level;  // src: GUESS (low)
}

// sub_14078e320  name: PlayerCharacter::PlayerSkills::AdvanceLevel  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14078e320: updates player/world timers, refreshes queued actor handles across 4 lists, and notifies UI/audio singletons
void PlayerCharacter__PlayerSkills::AdvanceLevel(bool resetDelta /* src: GUESS (low) */) {
    SKD_FN(14078e320);
    float** statePtr /* src: GUESS (low) */ = (float**)this;
    float* state = *statePtr;  // src: GUESS (medium) (pointer dereferenced then used as float array)
    float delta = resetDelta ? 0.0f : -state[1];  // src: GUESS (medium) (zero when flag set, else negated slot 1)
    *state = delta + *state;

    unsigned short levelRaw = call_6797a0(((char*)g_pPlayer));  // src: GUESS (medium) (actor level read from player)
    (*statePtr)[1] = (float)(int)levelRaw * fXPLevelUpMult + fXPLevelUpBase;

    unsigned i = 0;  // src: GUESS (medium) (loop index over 0x12 manager slots)
    long long off = 0;  // src: GUESS (medium) (float offset, stride 3 per iteration)
    do {
        ActorValueOwner* mgr = (ActorValueOwner*)(((char*)g_pPlayer) + 0xB8);  // src: GUESS (medium) (manager at player+0xB8)
        float* dst = *statePtr;  // src: GUESS (medium) (output float array)
        dst[off + 2] = mgr->GetPermanentActorValue(i + 6);
        ++i;
        off += 3;
    } while (i < 0x12);

    TESDataHandler_UpdateAutoCalcNPCs(g_pTESDataHandler);
    ProcessLists_InitActorLeveledItems(ProcessLists_pInstance);

    HandleArray** lists = (HandleArray**)(ProcessLists_pInstance + 0x90);  // src: GUESS (medium) (array of handle lists)
    long long count = 4;  // src: GUESS (medium) (four handle lists walked)
    do {
        HandleArray* arr = *lists;  // src: GUESS (medium) (current handle list)
        unsigned n = arr->size;  // src: GUESS (high) (element count of the list)
        if (n) {
            unsigned* cur = arr->data;  // src: GUESS (medium) (iterator over handles)
            for (unsigned* end = cur + n; cur != end; ++cur) {  // src: GUESS (medium) (end sentinel of handle range)
                RefGuard guard;  // src: GUESS (medium) (scoped ref from handle)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(cur, &guard.resolved);
                Opaque_14078e320_obj* obj = (Opaque_14078e320_obj*)guard.resolved;  // src: GUESS (medium) (resolved ref from handle)
                if (obj) {
                    TESActorBase* info = (TESActorBase*)Actor_GetActorBase((char*)obj);  // src: GUESS (medium) (per-ref info block)
                    if (info) {
                        unsigned char flags = info->actorData.actorBaseFlags >> 7;  // src: GUESS (low) (flag byte from info block)
                        if (flags & 1) {
                            sub_1406c5840((char*)obj);
                        }
                    }
                }
            }
        }
        ++lists;
        --count;
    } while (count);

    ActorValueOwner* subMgr = (ActorValueOwner*)(((char*)g_pPlayer) + 0xB8);  // src: GUESS (medium) (same manager as above)
    subMgr->ModBaseActorValue(0x18, fPCHealthLevelBonus);

    PlayerCharacter* player = (PlayerCharacter*)(*(char**)&g_pPlayer);  // src: GUESS (medium) (manager for skill slot 0x18)
    float modifier = player->GetActorValueModifier(2, 0x18);  // src: GUESS (low) (value read for slot 0x18)
    player->ApplyActorValueDelta(0x18, -modifier);

    PlayerCharacter* m2 = (PlayerCharacter*)(*(char**)&g_pPlayer);  // src: GUESS (medium) (manager for skill slot 0x19)
    float f2 = m2->GetActorValueModifier(2, 0x19);  // src: GUESS (low) (value read for slot 0x19)
    m2->ApplyActorValueDelta(0x19, -f2);

    PlayerCharacter* m3 = (PlayerCharacter*)(*(char**)&g_pPlayer);  // src: GUESS (medium) (manager for skill slot 0x1A)
    float f3 = m3->GetActorValueModifier(2, 0x1A);  // src: GUESS (low) (value read for slot 0x1A)
    m3->ApplyActorValueDelta(0x1A, -f3);

    *(unsigned*)(((char*)g_pPlayer) + 0x940) = 0;

    long long* profile = BSWin32GamerProfile_GetSingleton();  // src: GUESS (medium) (singleton notified with level)
    long long vt1 = *profile;  // src: GUESS (medium) (vtable of singleton profile)
    unsigned short levelRaw2 = call_6797a0(((char*)g_pPlayer));  // src: GUESS (medium) (level passed to notifier)
    (*(void (**)(long long*, unsigned))(vt1 + 0x18))(profile, levelRaw2);

    long long* s2 = BSWin32GamerProfile_GetSingleton();  // src: GUESS (medium) (singleton notified with audio handle)
    (*(void (**)(long long*, unsigned, void*))(*s2 + 0x10))(s2, 1, sPresencePlayingLevel);
}

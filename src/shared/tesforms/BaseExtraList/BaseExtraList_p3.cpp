// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BaseExtraList.h"
#include "mem_tag_aligned_stl_free.h"
#include "types/BSExtraData.h"
#include "types/ExtraPersistentCell.h"
extern "C" {
void BSReadWriteLock_LockForRead(void* lock);  // lock enter
void BSReadWriteLock_UnlockForRead(void* lock);  // lock leave
unsigned BGSSaveGameBuffer_StartVariableSizedValue(void* buf);  // current write position (marker)
void BGSSaveGameBuffer_SaveDataEndian(void* buf, const void* p, unsigned size, unsigned align, int flag);  // raw write
void BGSSaveGameBuffer_SaveFormID_39b00(void* buf, void* formObj, int flag);  // write a form id
void BGSSaveGameBuffer_WriteVariableSizedInt(void* buf, unsigned count, unsigned marker);  // patch an entry count at a marker
void BGSSaveGameBuffer_SaveVariableSizedValue(void* buf, unsigned long long value);  // write a length/count dword
void BGSSaveGameBuffer_SaveFormID_39a80(void* buf, int value, int flag);  // write an int
void BGSSaveGameBuffer_WriteRefHandle(void* buf, unsigned* p, int flag);  // write a form-id dword (remapped)
void SaveGameWarning(const char* fmt, ...);  // logger
char TESDataHandler_IsFormIDCreated(void* singleton, unsigned id);
char ExtraInteraction_ShouldSave(void* extra, void* ref);
void* BaseExtraList_GetExtraByType(void* list, unsigned type);  // find extra of a type
void DoorTeleportData_SaveGame(void* obj, void* buf);
void ActiveEffect_SaveActiveEffectList(void* buf, void* obj);
void* ExtraPoison_QPoison(void* extra);
void ExtraFriendHits_RemoveOldHits(void* extra);
void AITimeStamp_SaveGame(void* p, void* buf);
void MenuTopic_SaveGame(void* obj, void* buf);
extern "C" long long BGSDestructibleObjectForm_GetModelSwapIndex(void* a1, void* a2);  // 1401d35c0
void* ExtraSayToTopicInfo_GetTopic(void* extra);
void sub_140186f70(void* extra, void* v);
void* MemoryManager_Allocate_0b9f0(unsigned long long size);
void* DialogueItem_ctor(void* mem);
void DialogueItem_SaveGame(void* obj, void* buf);
void ExtraGuardedRefData_GuardInfo_SaveGame(void* p, void* buf);
void ExtraAliasInstanceArray_SaveGame(void* extra, void* buf);
void sub_14018a340(void* extra, void* buf);
void ExtraTextDisplayData_SaveGame(void* extra, void* buf);
void sub_14018b220(void* extra, void* buf);
void ExtraRefrPath_SaveGame(void* extra, void* buf);
void ExtraInteraction_CallInteraction(void* extra, void* buf);
void sub_14018c770(void* extra, void* buf);
void ExtraScriptedAnimDependence_SaveGame(void* extra, void* buf);
extern void* DAT_14219ded8;
extern unsigned DAT_142076db0[];  // per-type save masks
}
struct RLock {
    void* lock;
    RLock(void* l) : lock(l) { BSReadWriteLock_LockForRead(l); }
    ~RLock() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};
typedef void* (*VF0)(void*);
typedef void (*VF1)(void*, void*);
#define W(P, SZ, AL) BGSSaveGameBuffer_SaveDataEndian(buf, (P), (SZ), (AL), 0)
#define WF(OBJ) BGSSaveGameBuffer_SaveFormID_39b00(buf, (void*)(OBJ), 0)
#define NODE_NEXT(p) FLD<char*>((p), 8)
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520

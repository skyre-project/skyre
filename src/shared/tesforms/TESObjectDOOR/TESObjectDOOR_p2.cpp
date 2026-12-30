// TESObjectDOOR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectDOOR.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectDOOR.cpp.
#include "types/REFR_LOCK.h"
#include "types/TESObjectDOOR.h"
#include "types/TESObjectREFR.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140283890_GetExtraLock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140283890_GetExtraLock {
    unsigned char _pad_0[0x10];
    unsigned char* lock;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140283890_lockRec: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140283890_lockRec {
    unsigned char _pad_0[0x8];
    void* levelName;  // 08  src: GUESS (medium)
};
}
struct Actor;
struct TESObjectREFR;
struct PlayerCharacter;

extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" void* ExtraDataList_GetTeleportName(void* self);  // 140164ee0
extern "C" unsigned int BGSOpenCloseForm_GetOpenState(void* self);  // 1401da110
extern "C" char* SkipIDTagPrefix(void* p);  // 14020d100
extern "C" long long BGSLocalizedString_QLength(void* _byteswap_ulong);  // 14020d280
extern "C" char TESObjectDOOR_CanActorIgnoreLock_844d0(TESObjectREFR* a1, Actor* a2, unsigned char a3, char a4);  // 1402844d0
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void* DoorTeleportData_GetTeleportCellMapName(void* a);  // 140191910
extern "C" char DAT_142077190[];
extern "C" char DAT_141815510[];
extern "C" char DAT_14180ed34[];
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" const char* DAT_1420aed08;
extern "C" const char* DAT_1420aed20;
extern "C" const char* DAT_1420aed38;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
typedef void (*Fmt6)(void*, void*, void*, void*, void*, void*);

struct Str {
    char* d[3];
    Str(void* src) { BSFixedString_ctor_b1040(d, src); }
    ~Str() { BSFixedString_Release(d); }
};
}

// sub_140283890  name: TESObjectDOOR::GetActivateText  // src: COMMONLIB (vtable slot 0x4c: bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) override)
// sub_140283890: formats a status/message string for a2 into the sink a3; returns 1 on emit, 0 if a2 is in the excluded state.
char TESObjectDOOR::GetActivateText(TESObjectREFR* activator /* src: COMMONLIB (vtable slot 0x4c) */, void* dst /* src: COMMONLIB (vtable slot 0x4c: a_dst) */) {
    SKD_FN(140283890);
    if ((char)activator->TESObjectREFR::GetInaccessible())
        return 0;
    void* nameSrc = TESObjectREFR_GetTeleport(activator);  // src: GUESS (low)
    REFR_LOCK* lock;  // src: GUESS (medium)
    if (activator->GetExtraLock())
        lock = (REFR_LOCK*)((Struct_140283890_GetExtraLock*)(activator->GetExtraLock()))->lock;
    else
        lock = (REFR_LOCK*)activator->GetLock();
    bool needsKey = lock && (lock->flags & 1) && !TESObjectDOOR_CanActorIgnoreLock_844d0(activator, (Actor*)g_pPlayer, 1, 1);  // src: GUESS (medium)
    int lockLevel = lock ? lock->GetLockLevel(activator) : 6;  // src: GUESS (medium)
    if (nameSrc) {
        Str s(ExtraDataList_GetTeleportName(&activator->extraList));  // src: GUESS (low)
        if (!BGSLocalizedString_QLength(s.d)) {
            void* srcName = DoorTeleportData_GetTeleportCellMapName(nameSrc);  // src: GUESS (low)
            BSFixedString_assign_b11e0(s.d, srcName);
        }
        if (needsKey) {
            void** lockRec = (void**)((void**)Setting_pLockLevelNames)[lockLevel];  // src: GUESS (medium)
            const char* keyName = (const char*)((Struct_140283890_lockRec*)lockRec)->levelName;  // src: GUESS (medium)
            const char* ownerText = g_pInterfaceStrings->diamondMarker.data;  // src: GUESS (low)
            const char* fmtKeyed = sUnlock;  // src: GUESS (low)
            const char* subject = SkipIDTagPrefix(s.d);  // src: GUESS (low)
            ((Fmt6)FormatString_27190)(dst, str_SSSS, (void*)fmtKeyed, (void*)subject, (void*)ownerText, (void*)keyName);
        } else {
            const char* fmtPlain = sOpen;  // src: GUESS (low)
            const char* subjectPlain = SkipIDTagPrefix(s.d);  // src: GUESS (low)
            FormatString_27190(dst, str_SS_copy10, (void*)fmtPlain, (void*)subjectPlain);
        }
        return 1;
    } else {
        unsigned int openState = BGSOpenCloseForm_GetOpenState(activator);  // src: GUESS (medium)
        if (needsKey) {
            void** lockRec = (void**)((void**)Setting_pLockLevelNames)[lockLevel];  // src: GUESS (medium)
            const char* keyName = (const char*)((Struct_140283890_lockRec*)lockRec)->levelName;  // src: GUESS (medium)
            const char* ownerText = g_pInterfaceStrings->diamondMarker.data;  // src: GUESS (low)
            const char* fmtKeyed = sUnlock;  // src: GUESS (low)
            void* subject = (void*)activator->GetDisplayFullName();  // src: GUESS (low)
            ((Fmt6)FormatString_27190)(dst, str_SSSS, (void*)fmtKeyed, subject, (void*)ownerText, (void*)keyName);
            return 1;
        } else {
            const char* fmtPlain = sOpen;  // src: GUESS (low)
            if ((unsigned)(openState - 1) <= 1)
                fmtPlain = sClose;
            void* subjectPlain = (void*)activator->GetDisplayFullName();  // src: GUESS (low)
            FormatString_27190(dst, str_SS_copy10, (void*)fmtPlain, subjectPlain);
            return 1;
        }
    }
}
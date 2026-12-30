// name: CalcLowPathToPoint_Execute  // src: EXE (script command table entry 14208df90 "CalcLowPathToPoint": its execute function)
// sub_140352100: pathfinding diagnostic console command handler (high-level + navmesh path verification)
#include "types/MemoryManager.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/Struct_14036d610.h"
#include "types/Struct_1404e6a50.h"
#include "types/PathingLockData.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/Script.h"
#include "global_names.h"  // global names

namespace {
// Struct_140352100_ws: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140352100_ws {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140352100_ws) == 0x18, "Struct_140352100_ws layout");
}

namespace {
// Struct_140352100_timeScaleSetting: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140352100_timeScaleSetting {
    unsigned char _pad_0[0x34];
    float timeScale;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140352100_timeScaleSetting) == 0x38, "Struct_140352100_timeScaleSetting layout");
}

namespace {
// Struct_140352100_dObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140352100_dObj {
    unsigned char _pad_0[0x14];
    unsigned int dId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140352100_dObj) == 0x18, "Struct_140352100_dObj layout");
}

namespace {
// Struct_140352100_prevDoor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140352100_prevDoor {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140352100_prevDoor) == 0x18, "Struct_140352100_prevDoor layout");
}

namespace {
// Struct_140352100_linkedDoor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140352100_linkedDoor {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char handleRefObject[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* baseObject;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140352100_linkedDoor) == 0x48, "Struct_140352100_linkedDoor layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct Loc {
    char buf[0x30];
    ~Loc();
};

struct Path {
    uint64_t unk0[3];
    uint64_t doors;
    uint64_t unk20;
    uint32_t count;
    uint32_t unk2c;
    float startX;
    float startY;
    float startZ;
    float goalX;
    float goalY;
    float goalZ;
    uint32_t pad48;
};

struct Self;
struct T;
}  // namespace

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool TESObjectDOOR_TestFlagsBit3(char* a);  // 140283170
extern "C" unsigned* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* s);  // 1403010a0
extern "C" bool Script_ParseParameters(Script* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void BSScrapNavmeshInfoPath_dtor(char* self);  // 14036d610
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, char* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation(void* a, void* b, TESObjectREFR* c);  // 1404d7280
extern "C" void* Pathing_MakePathingLocation_d75a0(void* a, void* out, void* c, void* d, void* e);  // 1404d75a0
extern "C" bool Pathing_BuildLowPath(void* self, Loc* from, Loc* to, Path* out, void* actor, int flags, bool allowFallback);  // 1404d9c30
extern "C" PathingLockData* PathingLockData_ctor_e2480(char* self, unsigned* idp, unsigned char flag);  // 1404e2480
extern "C" void PathingLockData_dtor(char** s);  // 1404e2550
extern "C" Struct_1404e6a50* TeleportPath_ctor(char* self);
extern "C" void TeleportPath_dtor(char* self);  // 1404e6b80
extern "C" float PathingRoute_GetLength(void* self);  // 1404e6cb0
extern "C" float Actor_GetCurrentSpeed(char* self);  // 140685d70
struct MemoryManager;
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void BSPathingLocation_ctor_b6600(void* self, void* rhs);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);  // 1411b6dc0
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" Struct_14036d610* BSScrapNavmeshInfoPath_ctor(char* self);  // 1411b8d60
extern "C" void BSNavmeshInfoSearch_ctor(void* a);  // 1411c7d90
extern "C" void BSNavmeshInfoSearch_dtor(void** a);  // 1411c7ea0
extern "C" bool BSNavmeshInfoSearch_Pathfind(char* self, long long lockData, unsigned* start, long long startMesh, unsigned* goal, long long goalMesh, char* path, unsigned doorLockDisposition, char isReversed);  // 1411c8700

extern "C" Self* DAT_1431df208;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_143230774;
extern "C" char* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14183f3b8;
extern "C" char DAT_141b58020[];

namespace {
__forceinline Loc::~Loc() { BSPathingLocation_dtor_b6ab0(buf); }

struct PathGuard {
    Path p;
    PathGuard() { TeleportPath_ctor((char*)&p); }
    ~PathGuard() { TeleportPath_dtor((char*)&p); }
};

struct ActorDataGuard {
    char buf[80];
    ActorDataGuard(unsigned* idp, unsigned char flag) { PathingLockData_ctor_e2480(buf, idp, flag); }
    ~ActorDataGuard() { PathingLockData_dtor((char**)buf); }
};

struct NavResult {
    char pad[0x28];
    uint64_t* arr;
    uint64_t unk30;
    uint64_t count;
    NavResult() { BSScrapNavmeshInfoPath_ctor(pad); }
    ~NavResult() { BSScrapNavmeshInfoPath_dtor(pad); }
};

struct NavSearch {
    void* buf[72];
    NavSearch() { BSNavmeshInfoSearch_ctor(buf); }
    ~NavSearch() { BSNavmeshInfoSearch_dtor(buf); }
};

__forceinline void AppendStr(BSStr& s, const char* lit, unsigned addLen) {
    uint16_t curLen = s.len;
    uint16_t curCap = s.cap;
    char* data = s.data;
    unsigned copyLen = addLen;

    uint64_t lenVal;
    if (curLen == 0xFFFF) {
        lenVal = -1;
        do {
            ++lenVal;
        } while (data[lenVal] != 0);
    } else {
        lenVal = curLen;
    }

    unsigned newLen = (unsigned)lenVal + addLen;
    unsigned capVal = curCap;
    if (newLen >= capVal) {
        BSString_Set_0d710(&s, data, newLen);
        capVal = s.cap;
        unsigned maxLen = capVal - 1;
        if (newLen < maxLen)
            maxLen = newLen;
        newLen = maxLen;
        data = s.data;
        curLen = s.len;
        uint64_t lenVal2;
        if (curLen == 0xFFFF) {
            lenVal2 = -1;
            do {
                ++lenVal2;
            } while (data[lenVal2] != 0);
        } else {
            lenVal2 = curLen;
        }
        copyLen = newLen - (unsigned)lenVal2;
    }

    if (!data) {
        BSString_Set_0d710(&s, lit, 0);
        return;
    }

    uint64_t checkLen1;
    if (curLen == 0xFFFF) {
        checkLen1 = -1;
        do {
            ++checkLen1;
        } while (data[checkLen1] != 0);
    } else {
        checkLen1 = curLen;
    }

    if (data + (unsigned)checkLen1 > lit) {
        uint64_t checkLen2;
        if (curLen == 0xFFFF) {
            checkLen2 = -1;
            do {
                ++checkLen2;
            } while (data[checkLen2] != 0);
        } else {
            checkLen2 = curLen;
        }
        if (data + (unsigned)checkLen2 <= lit + copyLen) {
            if (curLen == 0xFFFF) {
                uint64_t l1 = -1;
                do {
                    ++l1;
                } while (data[l1] != 0);
                uint64_t l2 = -1;
                do {
                    ++l2;
                } while (data[l2] != 0);
                crt_memmove_s_0c1d0(data + (unsigned)l2, capVal - (unsigned)l1, lit, copyLen);
            } else {
                crt_memmove_s_0c1d0(data + curLen, capVal - curLen, lit, copyLen);
            }
            data[newLen] = 0;
            s.len = (newLen > 0xFFFF) ? 0xFFFF : (uint16_t)newLen;
            return;
        }
    }

    if (data != lit) {
        uint64_t l1, l2;
        if (curLen == 0xFFFF) {
            l1 = -1;
            do {
                ++l1;
            } while (data[l1] != 0);
            l2 = -1;
            do {
                ++l2;
            } while (data[l2] != 0);
        } else {
            l1 = curLen;
            l2 = curLen;
        }
        crt_memcpy_s_0c240(data + (unsigned)l2, capVal - (unsigned)l1, lit, copyLen);
    }

    data[newLen] = 0;
    s.len = (newLen > 0xFFFF) ? 0xFFFF : (uint16_t)newLen;
}
}  // namespace

extern "C" char sub_140352100(Script* apParameters /* name src: FO4_PDB */, char* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, long long apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, long long apScriptLocals /* name src: FO4_PDB */, int a7, unsigned* auiOffset /* name src: FO4_PDB */) {
    int flag1 = 0;
    int flag2 = 0;
    int flag3 = 0;

    if (!Script_ParseParameters(apParameters, apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &flag1, &flag2, &flag3))
        return 0;

    PathGuard pathGuard;
    unsigned actorId = hPlayer;
    ActorDataGuard actorData(&actorId, 1);

    Loc locStart;
    Pathing_MakePathingLocation_d71a0(Pathing_pInstance, (T*)&locStart, g_pPlayer);

    Loc locGoal;
    Pathing_MakePathingLocation(Pathing_pInstance, &locGoal, apRefObject);

    if (!Pathing_BuildLowPath(Pathing_pInstance, &locStart, &locGoal, &pathGuard.p, actorData.buf, flag1 != 0, true)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "No Path found.");
        return 1;
    }

    unsigned idx = 0;
    if (pathGuard.p.count > 0) {
        do {
            size_t offset = 3ULL * idx;
            uint64_t baseAddr = pathGuard.p.unk0[0];
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;
            if (*(uint8_t*)(baseAddr + offset * 8) != 0) {
                Struct_140352100_ws* ws = (Struct_140352100_ws*)*(char**)(baseAddr + offset * 8 + 8);
                unsigned formId = ws->formId;
                const char* name = (*(const char* (**)(char*))(*(uint64_t*)ws + 0x190))((char*)ws);
                ConsoleLog_PrintLine(logger, "Worldspace %s (%08x)", name, formId);
            } else {
                Struct_140352100_ws* cell = (Struct_140352100_ws*)*(char**)(baseAddr + offset * 8 + 0x10);
                unsigned formId = cell->formId;
                const char* name = (*(const char* (**)(char*))(*(uint64_t*)cell + 0x190))((char*)cell);
                ConsoleLog_PrintLine(logger, "Interior cell %s (%08x)", name, formId);
            }

            Loc stepStart;
            if (idx == 0) {
                Loc tmp;
                BSPathingLocation_ctor_b6600(&stepStart, Pathing_MakePathingLocation_d71a0(Pathing_pInstance, (T*)&tmp, g_pPlayer));
            } else {
                Loc tmp;
                uint64_t b = pathGuard.p.unk0[0];
                uint64_t d = pathGuard.p.doors;
                uint64_t prevIdx = idx - 1;
                BSPathingLocation_ctor_b6600(&stepStart, Pathing_MakePathingLocation_d75a0(
                                                             Pathing_pInstance,
                                                             &tmp,
                                                             (void*)(d + (prevIdx * 3 + 1) * 8),
                                                             *(void**)(b + offset * 8 + 0x10),
                                                             *(void**)(b + offset * 8 + 8)));
            }

            Self* mgr = Pathing_pInstance;
            uint64_t b = pathGuard.p.unk0[0];
            TESObjectREFR* doorRef = (TESObjectREFR*)*(char**)(pathGuard.p.doors + offset * 8);
            void* doorPos = TESObjectREFR_GetLinkedDoorTeleportPosition(doorRef);
            Loc stepEnd;
            Pathing_MakePathingLocation_d75a0(
                mgr,
                &stepEnd,
                doorPos,
                *(void**)(b + offset * 8 + 0x10),
                *(void**)(b + offset * 8 + 8));

            bool navOk = true;
            if (BSPathingLocation_ResolveNavMeshInfo_b70b0(stepStart.buf) && BSPathingLocation_ResolveNavMeshInfo_b70b0(stepEnd.buf)) {
                NavSearch navSearch;
                NavResult navRes;
                unsigned f = (flag1 != 0);
                unsigned long long endH = BSPathingLocation_GetBestNavMeshInfo(stepEnd.buf);
                unsigned long long startH = BSPathingLocation_GetBestNavMeshInfo(stepStart.buf);
                if (BSNavmeshInfoSearch_Pathfind(
                        (char*)navSearch.buf,
                        (long long)actorData.buf,
                        (unsigned*)stepStart.buf,
                        startH,
                        (unsigned*)stepEnd.buf,
                        endH,
                        navRes.pad,
                        f,
                        0)) {
                    uint32_t cnt = navRes.count;
                    if (cnt != 0) {
                        uint64_t* pArr = navRes.arr;
                        for (uint32_t k = 0; k < cnt; ++k) {
                            if (pArr[k] != 0)
                                navOk = false;
                        }
                    }
                } else {
                    navOk = false;
                }
            } else {
                navOk = false;
            }

            if (!navOk) {
                if (idx != 0) {
                    uint64_t d = pathGuard.p.doors;
                    Struct_140352100_ws* curDoor = (Struct_140352100_ws*)*(char**)(d + offset * 8);
                    Struct_140352100_prevDoor* prevDoor = (Struct_140352100_prevDoor*)*(char**)(d + (uint64_t)(idx - 1) * 24);
                    unsigned curId = curDoor->formId;
                    unsigned prevId = prevDoor->formID;
                    ConsoleLog* log2 = (ConsoleLog*)g_pConsoleLog;
                    const char* curName = (*(const char* (**)(char*))(*(uint64_t*)curDoor + 0x190))((char*)curDoor);
                    const char* prevName = (*(const char* (**)(char*))(*(uint64_t*)prevDoor + 0x190))((char*)prevDoor);
                    ConsoleLog_PrintLine(
                        log2,
                        "Could not find navmesh path from Door %s (0x%08x) to Door %s (0x%08x)",
                        prevName,
                        prevId,
                        curName,
                        curId);
                } else {
                    Struct_140352100_ws* curDoor = (Struct_140352100_ws*)*(char**)(pathGuard.p.doors + offset * 8);
                    unsigned curId = curDoor->formId;
                    ConsoleLog* log2 = (ConsoleLog*)g_pConsoleLog;
                    const char* curName = (*(const char* (**)(char*))(*(uint64_t*)curDoor + 0x190))((char*)curDoor);
                    ConsoleLog_PrintLine(
                        log2,
                        "Could not find navmesh path from the Start to Door %s (0x%08x)",
                        curName,
                        curId);
                }
                ConsoleLog_PrintLine(g_pConsoleLog, "Make sure that the navmeshes on the way are finalized and connected");
            }

            float dx, dy, dz;
            if (idx != 0) {
                uint64_t d = pathGuard.p.doors;
                float* curDoor = *(float**)(d + offset * 8);
                float* prevEntry = (float*)(d + (uint64_t)(idx - 1) * 24);
                dz = prevEntry[4] - curDoor[0x17];
                dy = prevEntry[3] - curDoor[0x16];
                dx = prevEntry[2] - curDoor[0x15];
            } else {
                float* curDoor = *(float**)(pathGuard.p.doors + offset * 8);
                dz = pathGuard.p.startZ - curDoor[0x17];
                dy = pathGuard.p.startY - curDoor[0x16];
                dx = pathGuard.p.startX - curDoor[0x15];
            }

            float distSq = (dx * dx + dy * dy) + dz * dz;
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
            ConsoleLog_PrintLine(g_pConsoleLog, "Travel %f units", (double)dist);

            TESObjectREFR* doorObj = (TESObjectREFR*)*(char**)(pathGuard.p.doors + offset * 8);
            unsigned* handlePtr = TESObjectREFR_GetTeleport((char*)doorObj);

            BSStr statusStr;
            statusStr.data = nullptr;
            statusStr.len = 0;
            statusStr.cap = 0;

            if (doorObj->GetLock() && (*((uint8_t*)doorObj->GetLock() + 0x10) & 1) != 0) {
                BSString_Append_497e0(&statusStr, "-Locked");
            }

            unsigned hVal = *handlePtr;
            Struct_140352100_linkedDoor* linkedDoor = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hVal, (char**)&linkedDoor);

            if (((doorObj->formFlags >> 11) & 1) != 0 ||
                (linkedDoor && ((linkedDoor->formFlags >> 11) & 1) != 0)) {
                AppendStr(statusStr, "-Disabled", 9);
            }

            if (TESObjectDOOR_TestFlagsBit3((char*)doorObj->data.objectReference) ||
                TESObjectDOOR_TestFlagsBit3((char*)linkedDoor->baseObject)) {  // retail: no null check of the linked door here
                AppendStr(statusStr, "-MinUse", 7);
            }

            Struct_140352100_dObj* dObj = (Struct_140352100_dObj*)*(char**)(pathGuard.p.doors + offset * 8);
            const char* sPtr = statusStr.data ? statusStr.data : str_Empty_19;
            unsigned dId = dObj->dId;
            ConsoleLog* log3 = (ConsoleLog*)g_pConsoleLog;
            const char* dName = (*(const char* (**)(char*))(*(uint64_t*)dObj + 0x190))((char*)dObj);
            ConsoleLog_PrintLine(log3, "Activate Door %s (%08x) (%s)", dName, dId, sPtr);

            if (linkedDoor) {
                NiRefObject* refObj = (NiRefObject*)&linkedDoor->handleRefObject;
                if (((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3FF) == 0) {
                    refObj->DeleteThis();
                }
            }

            if (statusStr.data) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(statusStr.data, false);
                statusStr.data = nullptr;
            }

            ++idx;
        } while (idx < pathGuard.p.count);
    }

    uint64_t endOffset = 3ULL * idx;
    uint64_t baseAddr = pathGuard.p.unk0[0];
    ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;
    if (*(uint8_t*)(baseAddr + endOffset * 8) != 0) {
        Struct_140352100_ws* ws = (Struct_140352100_ws*)*(char**)(baseAddr + endOffset * 8 + 8);
        unsigned formId = ws->formId;
        const char* name = (*(const char* (**)(char*))(*(uint64_t*)ws + 0x190))((char*)ws);
        ConsoleLog_PrintLine(logger, "Worldspace %s (%08x)", name, formId);
    } else {
        Struct_140352100_ws* cell = (Struct_140352100_ws*)*(char**)(baseAddr + endOffset * 8 + 0x10);
        unsigned formId = cell->formId;
        const char* name = (*(const char* (**)(char*))(*(uint64_t*)cell + 0x190))((char*)cell);
        ConsoleLog_PrintLine(logger, "Interior cell %s (%08x)", name, formId);
    }

    Loc finalStart;
    if (idx == 0) {
        Loc tmp;
        BSPathingLocation_ctor_b6600(&finalStart, Pathing_MakePathingLocation_d71a0(Pathing_pInstance, (T*)&tmp, g_pPlayer));
    } else {
        Loc tmp;
        uint64_t b = pathGuard.p.unk0[0];
        uint64_t d = pathGuard.p.doors;
        uint64_t prevIdx = idx - 1;
        BSPathingLocation_ctor_b6600(&finalStart, Pathing_MakePathingLocation_d75a0(
                                                      Pathing_pInstance,
                                                      &tmp,
                                                      (void*)(d + (prevIdx * 3 + 1) * 8),
                                                      *(void**)(b + endOffset * 8 + 0x10),
                                                      *(void**)(b + endOffset * 8 + 8)));
    }

    Loc finalEnd;
    Pathing_MakePathingLocation(Pathing_pInstance, &finalEnd, apRefObject);

    bool finalNavOk = true;
    if (BSPathingLocation_ResolveNavMeshInfo_b70b0(finalStart.buf) && BSPathingLocation_ResolveNavMeshInfo_b70b0(finalEnd.buf)) {
        NavSearch navSearch;
        NavResult navRes;
        unsigned f = (flag1 != 0);
        unsigned long long endH = BSPathingLocation_GetBestNavMeshInfo(finalEnd.buf);
        unsigned long long startH = BSPathingLocation_GetBestNavMeshInfo(finalStart.buf);
        finalNavOk = BSNavmeshInfoSearch_Pathfind(
            (char*)navSearch.buf,
            (long long)actorData.buf,
            (unsigned*)finalStart.buf,
            startH,
            (unsigned*)finalEnd.buf,
            endH,
            navRes.pad,
            f,
            0);
    } else {
        finalNavOk = false;
    }

    if (!finalNavOk) {
        const char* msg = idx ? "Could not find navmesh path from Door %s (0x%08x) to Goal"
                              : "Could not find navmesh path from the Start to Goal";
        ConsoleLog_PrintLine(g_pConsoleLog, (void*)msg);
        ConsoleLog_PrintLine(g_pConsoleLog, "Make sure that the navmeshes on the way are finalized and connected");
    }

    float sx, sy, sz;
    if (pathGuard.p.count == 0) {
        sz = pathGuard.p.startZ;
        sy = pathGuard.p.startY;
        sx = pathGuard.p.startX;
    } else {
        float* prevEntry = (float*)(pathGuard.p.doors + (uint64_t)(idx - 1) * 24);
        sz = prevEntry[4];
        sy = prevEntry[3];
        sx = prevEntry[2];
    }

    float fdx = sx - pathGuard.p.goalX;
    float fdy = sy - pathGuard.p.goalY;
    float fdz = sz - pathGuard.p.goalZ;
    float fDistSq = (fdx * fdx + fdy * fdy) + fdz * fdz;
    float fDist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(fDistSq)));
    ConsoleLog_PrintLine(g_pConsoleLog, "Travel %f units", (double)fDist);

    float totalDist = PathingRoute_GetLength(&pathGuard.p);
    Struct_140352100_timeScaleSetting* timeScaleSetting = (Struct_140352100_timeScaleSetting*)TESForm_GetFormByNumericID(0x3Au);
    float speed = Actor_GetCurrentSpeed(g_pPlayer);
    float estTime = ((totalDist / speed) * timeScaleSetting->timeScale) * kFloat_0p0002777778;

    ConsoleLog_PrintLine(g_pConsoleLog, "--Total distance: %.0f units.", (double)totalDist);
    ConsoleLog_PrintLine(g_pConsoleLog, "--Estimated Travel Time: %.2f game hours.", (double)estTime);

    return 1;
}

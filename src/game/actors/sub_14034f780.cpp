// name: KillAllActors_Execute  // src: EXE (script command table entry 142084e40 "KillAllActors": its execute function)
// KillAllActors: query actor list, release each handle, log count if TLS debug flag set.
#include "types/ProcessLists.h"
#include "types/NiRefObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;

namespace {
// Struct_14034f780_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034f780_actor {
    unsigned char _pad_0[0x20];
    void* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14034f780_actor) == 0x30, "Struct_14034f780_actor layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_Kill(Actor* s, Actor* obj, float x, char a, char b);  // 1406779c0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" ProcessLists* DAT_14219e570;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183ddf0[];

namespace {
struct RefGuard {
    char* p;
    long long st;
    RefGuard() {
        st = -2;
        p = 0;
    }
    ~RefGuard() {}
};
}

extern "C" char sub_14034f780(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* extra3 /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* extra5 /* src: GUESS (low) */, ScriptLocals* extra6 /* src: GUESS (low) */, double* extra7 /* src: GUESS (low) */, unsigned* offsetOut /* src: GUESS (medium) */) {
    RefGuard g;  // src: GUESS (low) receives script ref guard from ParseParameters
    int hitCount = 0;  // src: GUESS (medium) incremented per released actor
    char parsed = Script_ParseParameters(self, (char*)data, offsetOut, extra3, extra4, extra5, extra6, &g);  // src: GUESS (medium)
    if (parsed) {
        ProcessLists* actorList = ProcessLists_pInstance;  // src: GUESS (medium) global actor list container
        unsigned count = actorList->highActorHandles.size;  // src: GUESS (medium) entry count
        if (count) {
            long long offset = 0;  // src: GUESS (medium) byte offset into handle array
            u64 remaining = count;  // src: GUESS (medium) loop counter
            do {
                char* handles = (char*)actorList->highActorHandles.data;  // src: GUESS (medium) handle array
                Struct_14034f780_actor* actor = 0;  // src: GUESS (medium) actor resolved from handle
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(handles + offset, &actor);
                Struct_14034f780_actor* actorHeld = actor;  // src: GUESS (medium) actor kept for release
                if (actor) {
                    Actor_Kill((Actor*)actor, (Actor*)g.p, 0.0f, 1, 0);
                    ++hitCount;
                }
                // release the reference; free the object when refcount drops to zero (low 10 bits)
                if (actorHeld && (_InterlockedDecrement((volatile long*)&actorHeld->refCount) & 0x3FF) == 0) {
                    void** vt = (void**)actorHeld->handleRefObject;  // src: GUESS (low) vtable of the released object
                    ((void (*)(void*))(*(const NiRefObject_vtbl**)&actorHeld->handleRefObject)->DeleteThis)(&actorHeld->handleRefObject);
                }
                offset += 4;
                --remaining;
            } while (remaining);
        }
        // log the released count only when the TLS debug flag is set
        if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, str_KillAllActorsFoundIActors, hitCount);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

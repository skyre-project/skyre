// AnimationGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationGraph.h
#include "types/AnimationGraph.h"
#include "types/TESObjectREFR.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESIdleForm.h"
#include "types/BGSActionData.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSDefaultObjectManager;
struct IAnimationGraphManagerHolder;
// Opaque_1407d7ac0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407d7ac0_self;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14219deb8;
extern "C" int DAT_14219e520;
extern "C" char DAT_14219d180[];
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e2e8[];
extern "C" char DAT_14219dd80;
extern "C" unsigned long long DAT_14219d3a0;
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(IAnimationGraphManagerHolder* obj, void* key, float v);
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void*);
extern "C" char* FixedStrings_ctor(void*);
extern "C" void crt_Init_thread_header(void*);
extern "C" void crt_Init_thread_footer(void*);
extern "C" int crt_atexit(void (*)());
extern "C" void dtor_14173c080();
extern "C" void dtor_14173cf60();

// sub_1407d7ac0  name: AnimationGraph::ProcessEvent  // src: LE_MAP (?ProcessEvent@AnimationGraph@@QAE_NAAVBGSActionData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 8.1 above the next one)
// sub_1407d7ac0 -- event/dispatch helper. If the event (event) has a target (event[1]) and a source object (event[9]),
// and the event's owner (event[3]) equals the cached current-owner global (when valid), it first pushes a
// float flag (event[9] -> sub_1403b77d0 as 0/1) into the target's sub-object at +0x38 through sub_1405535a0.
// Then it forwards the event payload (event+5) to the target's sub-object vfunc[1]. Returns 0 when no target.
// Two thread-safe local statics (guards 14219deb8 / 14219e520) are lazily initialised on the way.
char AnimationGraph::ProcessEvent(BGSActionData* event /* src: GUESS (medium) */) {
    SKD_FN(1407d7ac0);
    Opaque_1407d7ac0_self* self = (Opaque_1407d7ac0_self*)this;
    if (event->source) {
        if (event->animObjIdle) {
            unsigned long long owner = (unsigned long long)event->action;  // src: GUESS (medium) event owner
            if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
                if (Papyrus_ObjectReference_Say_guard == -1) {
                    try {
                        BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                        crt_atexit(dtor_14173c080);
                    } catch (...) { throw; }
                    crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                }
            }
            u64 curOwner = 0;  // src: GUESS (medium) cached current-owner global
            if (g_AnimationGraph_ProcessEvent_flag) curOwner = g_AnimationGraph_ProcessEvent_qword;
            if (owner == curOwner) {
                float flagValue = event->animObjIdle->GetRandomByteInRange();  // src: GUESS (medium) 0/1 flag
                if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
                    crt_Init_thread_header(&StatsMenu_InitSkills_guard);
                    if (StatsMenu_InitSkills_guard == -1) {
                        try {
                            FixedStrings_ctor(g_FixedStrings);
                            crt_atexit(dtor_14173cf60);
                        } catch (...) { throw; }
                        crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                    }
                }
                IAnimationGraphManagerHolder_SetGraphVariable((IAnimationGraphManagerHolder*)&static_cast<IAnimationGraphManagerHolder&>(*(TESObjectREFR*)event->source), g_strfIdleTimer, flagValue);
            }
        }
        IAnimationGraphManagerHolder* sink = (IAnimationGraphManagerHolder*)&static_cast<IAnimationGraphManagerHolder&>(*(TESObjectREFR*)event->source);  // src: GUESS (medium) target sub-object at +0x38
        typedef char(__fastcall * Fn)(void*, void*);
        return ((char (*)(void*, void*))(*(const IAnimationGraphManagerHolder_vtbl**)sink)->NotifyAnimationGraph)(sink, &event->animEvent);
    }
    return 0;
}

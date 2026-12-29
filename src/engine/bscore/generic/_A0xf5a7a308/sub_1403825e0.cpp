// name: `anonymous namespace'::PrintPapyrusObjectsOnMagicEffectToConsole::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// Logs active magic effect info (Papyrus script attachments, update registration) for owner/effect.
#include "types/ActiveEffect.h"
#include "polymorphic_object.h"
#include "types/_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct SkyrimVM;

extern "C" int BSString_Format_85520(void* self, const char* fmt, ...);  // 140385520
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool SkyrimVM_GetUpdateInterval(SkyrimVM* self, long long key, void* outScale);  // 1409e1f40
extern "C" bool SkyrimVM_GetUpdateGameTimeInterval(SkyrimVM* a, void* b, void* c);  // 1409e2080
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a);  // 141496d90
extern "C" void* DAT_1431dfb70;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141b58020[];
extern "C" char DAT_141840240[];

namespace {
struct Visitor {
    void* vt;
    volatile long* obj;
    unsigned char done;
    ~Visitor() { BSScript_IForEachScriptObjectFunctor_dtor(this); }
};
}

extern "C" __int64 sub_1403825e0(_A0xf5a7a308__PrintPapyrusObjectsOnMagicEffectToConsole* self /* src: GUESS (low) */, ActiveEffect* effect /* src: GUESS (medium) */) {
    if (effect) {
        unsigned short activeCount = effect->usUniqueID;  // src: GUESS (medium)
        if (activeCount) {
            // splitlocal_fix: retail stack record rsp+0x40..0x24c {v15 +0x0, v16 +0x200, v17 +0x208} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v15[0x0 + 0x210];  // src: GUESS (low)
            using slf_v15_t0 = char[512];  // src: GUESS (low)
            slf_v15_t0& logBuffer = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);  // src: GUESS (medium)
            static_assert(sizeof(slf_v15_t0) <= 0x200, "splitlocal_fix: v15 overruns its retail slot");
            using slf_v15_t1 = const char*;  // src: GUESS (low)
            slf_v15_t1& scriptName = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x200);  // src: GUESS (low)
            static_assert(sizeof(slf_v15_t1) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
            using slf_v15_t2 = int;  // src: GUESS (low)
            slf_v15_t2& scriptFlag = *reinterpret_cast<slf_v15_t2*>(slf_v15 + 0x0 + 0x208);  // src: GUESS (low)
            static_assert(sizeof(slf_v15_t2) <= 0x4, "splitlocal_fix: v17 overruns its retail slot");
            scriptName = nullptr;
            scriptFlag = 0;
            BSString_Format_85520(logBuffer, "--- Papyrus - Active magic effect %d", activeCount);
            const char* logName = str_Empty_19;  // src: GUESS (low)
            if (scriptName)
                logName = scriptName;
            ConsoleLog_PrintLine(g_pConsoleLog, (void*)logName);
            void* handler = (*(void* (**)(void*))(*(char**)self->vm + 0x168))(self->vm);  // src: GUESS (low)
            void* updateRecord = (*(void* (**)(void*, unsigned int, void*))(*(char**)handler + 0x20))(handler, 0x8E, effect);  // src: GUESS (medium)
            float updateInterval = 0.0f;  // src: GUESS (medium)
            // SkyrimVM::GetScaledEntryValue / FindRegisteredSleepEventScale per known names
            if (SkyrimVM_GetUpdateInterval(GameVM_pInstance, (long long)updateRecord, &updateInterval))
                ConsoleLog_PrintLine(g_pConsoleLog, "\tRegistered for update every %.2f seconds", updateInterval);
            if (SkyrimVM_GetUpdateGameTimeInterval(GameVM_pInstance, updateRecord, &updateInterval))
                ConsoleLog_PrintLine(g_pConsoleLog, "\tRegistered for game-time update every %.2f hours", updateInterval);
            Visitor visitor;  // src: GUESS (medium)
            visitor.vt = PrintPapyrusObjectsToConsole_vftable;
            volatile long* attachedScripts = (volatile long*)self->vm;  // src: GUESS (medium)
            visitor.obj = attachedScripts;
            if (attachedScripts) {
                _InterlockedIncrement(attachedScripts + 2);
                attachedScripts = (volatile long*)self->vm;
            }
            visitor.done = 0;
            (*(void (**)(void*, void*, Visitor*))(*(char**)attachedScripts + 0xD8))((void*)attachedScripts, updateRecord, &visitor);
            if (!visitor.done)
                ConsoleLog_PrintLine(g_pConsoleLog, "No papyrus scripts attached");
            volatile long* scriptsRef = visitor.obj;  // src: GUESS (low)
            if (scriptsRef && _InterlockedExchangeAdd(scriptsRef + 2, -1) == 1)
                ((PolymorphicObject*)scriptsRef)->DeletingDtor(1);
        }
    }
    return 1;
}

// name: `anonymous namespace'::PrintPapyrusObjectsOnAliasToConsole::operator()  // src: LE_MAP (??RPrintPapyrusObjectsOnAliasToConsole@?A0x341337e7@@UAE?AW4ForEachResult@BSContainer@@ABVBGSRefAlias@@@Z, matched by unique string "--- Papyrus - Alias %s on Quest %s (%08X)")
// Papyrus alias/quest debug dump: prints alias, quest, update registration and attached scripts.
#include "polymorphic_object.h"
#include "types/TESQuest.h"
#include "types/BGSBaseAlias.h"
#include "types/_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403823b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403823b0_unk00 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403823b0_unk00) == 0x198, "Struct_1403823b0_unk00 layout");
}

namespace {
// Struct_1403823b0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403823b0_held {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403823b0_held) == 0xC, "Struct_1403823b0_held layout");
}

namespace {
// Struct_1403823b0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403823b0_holder {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403823b0_holder) == 0xC, "Struct_1403823b0_holder layout");
}
struct SkyrimVM;

namespace {
// Struct_1403823b0_alias: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403823b0_alias {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1403823b0_alias) == 0x18, "Struct_1403823b0_alias layout");
}

namespace {
// Struct_1403823b0_quest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403823b0_quest {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1403823b0_quest) == 0x18, "Struct_1403823b0_quest layout");
}

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a);  // 141496d90
extern "C" void BSString_Format_85520(void* out, const char* fmt, ...);  // 140385520
extern "C" bool SkyrimVM_GetUpdateInterval(SkyrimVM* a, long long b, void* c);  // 1409e1f40
extern "C" bool SkyrimVM_GetUpdateGameTimeInterval(SkyrimVM* a, void* b, void* c);  // 1409e2080
extern "C" void* DAT_1431dfb70;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141840240[];
extern "C" char DAT_141b58020[];

namespace {
struct PapCb {
    void* vt;
    volatile long* p;
    char done;
};

}  // namespace
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1403823b0(_A0xf5a7a308__PrintPapyrusObjectsOnAliasToConsole* self /* src: GUESS (low) */, BGSBaseAlias* alias /* src: GUESS (medium) */) {
    PapCb cb;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x50..0x25c {v18 +0x0, v19 +0x200, v20 +0x208} as ONE object (were separate locals)
    alignas(16) unsigned char slf_buf[0x0 + 0x210];
    using slf_v18_t0 = char[512];
    slf_v18_t0& outBuf = *reinterpret_cast<slf_v18_t0*>(slf_buf + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v18_t0) <= 0x200, "splitlocal_fix: v18 overruns its retail slot");
    using slf_v18_t1 = const char*;
    slf_v18_t1& firstScript = *reinterpret_cast<slf_v18_t1*>(slf_buf + 0x0 + 0x200);  // src: GUESS (low)
    static_assert(sizeof(slf_v18_t1) <= 0x8, "splitlocal_fix: v19 overruns its retail slot");
    using slf_v18_t2 = int;
    slf_v18_t2& scriptIdx = *reinterpret_cast<slf_v18_t2*>(slf_buf + 0x0 + 0x208);  // src: GUESS (low)
    static_assert(sizeof(slf_v18_t2) <= 0x4, "splitlocal_fix: v20 overruns its retail slot");
    char* questNameBuf;  // src: GUESS (medium)
    char* tmpStr;  // src: GUESS (low)
    float interval;  // src: GUESS (medium)

    BSFixedString_ctor_b0f90(&questNameBuf, "<Null quest>");
    int questFormId = 0;  // src: GUESS (high)
    TESQuest* quest = alias->owningQuest;  // src: GUESS (medium)
    if (quest) {
        const char* rawName = ((char* (*)(void*))(*(const TESQuest_vtbl**)quest)->GetFormEditorID)(quest);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        char** nameSlot = (char**)BSFixedString_ctor_b0f90(&tmpStr, rawName);  // src: GUESS (low)
        BSFixedString_MoveAssign(&questNameBuf, nameSlot);
        BSFixedString_Release(&tmpStr);
        questFormId = quest->formID;
    }
    firstScript = nullptr;
    scriptIdx = 0;
    BSString_Format_85520(outBuf, "--- Papyrus - Alias %s on Quest %s (%08X)",
                          (const char*)alias->aliasName.data, questNameBuf, questFormId);
    const char* label = str_Empty_19;  // src: GUESS (low)
    if (firstScript)
        label = firstScript;
    ConsoleLog_PrintLine(g_pConsoleLog, (void*)label);

    char* obj = *(char**)&self->unk08;  // src: GUESS (low)
    void* manager = (*(void* (**)(void*))(*(char**)obj + 0x168))(obj);  // src: GUESS (low)
    void* regMgr = (*(void* (**)(void*, int, void*))(*(char**)manager + 0x20))(manager, 0x8C, alias);  // src: GUESS (low)

    interval = 0.0f;
    if (SkyrimVM_GetUpdateInterval(GameVM_pInstance, (long long)regMgr, &interval))
        ConsoleLog_PrintLine(g_pConsoleLog, "\tRegistered for update every %.2f seconds", (double)interval);
    if (SkyrimVM_GetUpdateGameTimeInterval(GameVM_pInstance, regMgr, &interval))
        ConsoleLog_PrintLine(g_pConsoleLog, "\tRegistered for game-time update every %.2f hours", (double)interval);

    cb.vt = PrintPapyrusObjectsToConsole_vftable;
    volatile Struct_1403823b0_holder* holder = (Struct_1403823b0_holder*)*(volatile long**)&self->unk08;  // src: GUESS (medium)
    cb.p = &holder->unk00;
    if (holder) {
        _InterlockedIncrement((volatile long*)&holder->refCount);
        holder = (Struct_1403823b0_holder*)*(volatile long**)&self->unk08;
    }
    cb.done = 0;
    (*(void (**)(void*, void*, void*))(*(char**)holder + 0xD8))((void*)holder, regMgr, &cb);
    if (!cb.done)
        ConsoleLog_PrintLine(g_pConsoleLog, "No papyrus scripts attached");

    volatile Struct_1403823b0_held* held = (Struct_1403823b0_held*)cb.p;  // src: GUESS (medium)
    if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
        ((PolymorphicObject*)&held->unk00)->DeletingDtor(1);

    BSScript_IForEachScriptObjectFunctor_dtor(&cb);
    firstScript = nullptr;
    BSFixedString_Release(&questNameBuf);
    return 1;
}

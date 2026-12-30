// BGSStoryTeller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryTeller.h
#include "types/BGSStoryTeller.h"
#include "types/TESDataHandler.h"
#include "types/TESQuest.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSLocation.h"
#include "types/Struct_1403d3d10.h"
#include "global_names.h"  // global names

namespace {
// Struct_14053bbf0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053bbf0_blk {
    unsigned char _pad_0[0x768];
    unsigned int allocTag;  // 768  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053bbf0_blk) == 0x76C, "Struct_14053bbf0_blk layout");
}
extern "C" unsigned long long TES_ShowLoadingMenu(char freeze, BGSLocation* arg, unsigned char arg3, char flag4);  // 1401a6540
extern "C" unsigned int DAT_14369a278;
extern "C" TESDataHandler* DAT_14219ded8;
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140539830  name: BGSStoryTeller::IsQuestQueued  // src: GUESS (confidence: medium) (scans three quest arrays on self for the given quest pointer, returns true on any match)
// sub_140539830: true if a2 appears in any of the three pointer arrays (+0x58/+0x68, +0x40/+0x50, +0x70/+0x80)
// (retail's find-first-index idiom: a hit returns true on the next iteration or after the loop)
bool BGSStoryTeller::IsQuestQueued(TESQuest* quest /* src: GUESS (high) */) {
    SKD_FN(140539830);
    unsigned helloIdx = 0;  // src: GUESS (low)
    unsigned infoClearCount = this->infoClearQuests.size;  // src: GUESS (medium)
    unsigned infoMatchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned infoIdx = 0;  // src: GUESS (medium)
    if (infoClearCount) {
        do {
            if (infoMatchIdx != 0xFFFFFFFF) return true;
            infoMatchIdx = infoIdx;
            unsigned i = infoIdx++;  // src: GUESS (medium)
            if (((void*)this->infoClearQuests.items[i]) != quest) infoMatchIdx = 0xFFFFFFFF;
        } while (infoIdx < infoClearCount);
        if (infoMatchIdx != 0xFFFFFFFF) return true;
    }
    unsigned stopCount = this->queuedStopQuests.size;  // src: GUESS (medium)
    unsigned stopMatchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned stopIdx = 0;  // src: GUESS (medium)
    if (stopCount) {
        do {
            if (stopMatchIdx != 0xFFFFFFFF) return true;
            stopMatchIdx = stopIdx;
            unsigned i = stopIdx++;  // src: GUESS (medium)
            if (((void*)this->queuedStopQuests.items[i]) != quest) stopMatchIdx = 0xFFFFFFFF;
        } while (stopIdx < stopCount);
        if (stopMatchIdx != 0xFFFFFFFF) return true;
    }
    unsigned helloCount = this->helloTopicQuests.size;  // src: GUESS (medium)
    unsigned helloMatchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    if (helloCount) {
        do {
            if (helloMatchIdx != 0xFFFFFFFF) return true;
            helloMatchIdx = helloIdx;
            unsigned i = helloIdx++;  // src: GUESS (medium)
            if (((void*)this->helloTopicQuests.items[i]) != quest) helloMatchIdx = 0xFFFFFFFF;
        } while (helloIdx < helloCount);
        return helloMatchIdx != 0xFFFFFFFF;
    }
    return false;
}

// sub_14053bbf0  name: BGSStoryTeller::RunStartUpQuests  // src: LE_MAP (?RunStartUpQuests@BGSStoryTeller@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sets TLS tag 0x6F over a scope; on first call walks a1->list(+0x748) and runs sub_14053aa50 on flagged entries, then sets a1->+0xA0.
long long* BGSStoryTeller::RunStartUpQuests() {
    SKD_FN(14053bbf0);
    long long* ret = (long long*)__readgsqword(0x58);  // src: GUESS (low)
    unsigned int idx = g_tls_index;  // src: GUESS (medium)
    Struct_14053bbf0_blk* blk = (Struct_14053bbf0_blk*)ret[idx];  // src: GUESS (medium)
    TagScope tag((unsigned int*)&blk->allocTag, 0x6F);  // src: GUESS (medium)
    if (!this->startUpQuestsInitialized) {  // first call only
        TES_ShowLoadingMenu(1, 0, 0, 1);
        TESDataHandler* listOwner = g_pTESDataHandler;  // src: GUESS (low)
        long long** it = listOwner->formArrays[77].size ? (long long**)listOwner->formArrays[77].data : nullptr;  // src: GUESS (medium)
        for (;;) {
            unsigned long long count = listOwner->formArrays[77].size;  // src: GUESS (medium)
            ret = count ? &((long long*)listOwner->formArrays[77].data)[count] : nullptr;
            if ((long long*)it == ret)
                break;
            TESQuest* entry = (TESQuest*)(*it);  // src: GUESS (medium)
            if (entry && ((unsigned char)(*(char*)&entry->data.flags >> 4) & 1)) {
                if (entry->FillAliases(0, 0, nullptr))
                    this->BeginStartUpQuest(entry);
            }
            ++it;
        }
        this->startUpQuestsInitialized = true;
    }
    return ret;  // src: GUESS (low)
}

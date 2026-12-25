// name: IsPreloadedMaster  // src: GUESS (confidence: medium) (lazy preload-list lookup, matches comment)
// sub_1401d0ea0 -- IsPreloadedMaster(name): true if `name` (case-insensitively) is in the global
// preload-name array (data 0x1421A3760, size 0x1421A3770), lazily parsed from the
// sEsmToLoadInMemoryList string (pointer at 0x142078000) on first use.
#include "global_names.h"  // global names

namespace {
// Struct_g_strSkillMenuTransition_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_strSkillMenuTransition_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" const char* DAT_142078000;
extern "C" char* DAT_1421a3760;
extern "C" unsigned DAT_1421a3770;
extern "C" void ParsePreloadedMasterList(const char* list);  // 1401d06a0
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);  // 140eb1280

extern "C" bool sub_1401d0ea0(const char* name /* src: GUESS (high) */) {
    unsigned count = g_IsPreloadedMaster_BSTArrayBase;  // src: GUESS (medium) (preload array size)
    unsigned idx = 0;  // src: GUESS (high) (loop index over preload array)
    if (!count) {
        // First call: parse the preload list from the game setting once.
        const char* list = sEsmToLoadInMemoryList_Archive;  // src: GUESS (medium) (sEsmToLoadInMemoryList string)
        unsigned long long listLen = -1;  // src: GUESS (medium) (strlen accumulator)
        do {
            ++listLen;
        } while (list[listLen]);
        if (listLen) {
            g_IsPreloadedMaster_BSTArrayBase = 0;
            ParsePreloadedMasterList(list);
            count = g_IsPreloadedMaster_BSTArrayBase;
        }
        // Empty preload list (or nothing parsed): no name can match.
        if (!count)
            return false;
    }
    do {
        if (BSFixedString_EqualsNoCase((char*)&((Struct_g_strSkillMenuTransition_el*)g_ParsePreloadedMasterList_BSTArrayHeapAllocator)[(unsigned long long)idx], name))
            return true;
        idx++;
    } while (idx < g_IsPreloadedMaster_BSTArrayBase);
    return false;
}

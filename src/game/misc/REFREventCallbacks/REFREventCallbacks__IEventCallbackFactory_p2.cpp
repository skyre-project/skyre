// REFREventCallbacks__IEventCallbackFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/REFREventCallbacks__IEventCallbackFactory.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with REFREventCallbacks__IEventCallbackFactory.cpp.
#include "types/REFREventCallbacks__IEventCallbackFactory.h"
#include <string.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1431df420;
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, unsigned __int64);

// sub_1402fea70  name: REFREventCallbacks::IEventCallbackFactory::RegisterFactory  // src: FO4_PDB (REFREventCallbacks::IEventCallbackFactory::RegisterFactory, loose hash (mnemonics + operand kinds), unique on both sides)
// static
int REFREventCallbacks__IEventCallbackFactory::RegisterFactory(void* apFactory /* name src: FO4_PDB */) {
    SKD_FN(1402fea70);
    void* cursor = g_pHead;  // src: GUESS (medium) walking list head
    int cmpResult;  // src: GUESS (medium) strnicmp result
    if (cursor) {
        for (;;) {
            const char* newName = (const char*)(*(void* (**)(void*))(*(char**)apFactory + 0x10))(apFactory);  // src: GUESS (medium) name from vtbl +0x10
            const char* curName = (const char*)(*(void* (**)(void*))(*(char**)cursor + 0x10))(cursor);  // src: GUESS (medium) name from vtbl +0x10
            cmpResult = _strnicmp(curName, newName, 0x50);
            if (!cmpResult) break;
            cursor = (*(void* (**)(void*))(*(char**)cursor + 0x18))(cursor);
            if (!cursor) {
                cursor = g_pHead;
                goto L5;
            }
        }
    } else {
    L5:
        // no duplicate found: insert via vtbl +0x20, then becomes list head
        cmpResult = (*(int (**)(void*, void*))(*(char**)apFactory + 0x20))(apFactory, cursor);
        g_pHead = apFactory;
    }
    return cmpResult;  // src: GUESS (low)
}

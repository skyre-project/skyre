// name: `anonymous namespace'::QuickSortTopicCompare  // src: FO4_PDB (order: between 1403efe80 and 1403f1550; same size, bytes alike, no other candidate close; FO4 size 63, here 63)
#include "types/TESForm.h"
#include <string.h>
// sub_1403f0640: compares virtual name strings of two objects via stricmp (vslot 0x190), tail-calls _stricmp.
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);

extern "C" int sub_1403f0640(void* lhs /* src: GUESS (medium) */, void* rhs /* src: GUESS (medium) */) {
    const char* rhsName = (const char*)(void*)((TESForm*)rhs)->GetFormEditorID();  // src: GUESS (medium) rhs name is fetched first
    const char* lhsName = (const char*)(void*)((TESForm*)lhs)->GetFormEditorID();  // src: GUESS (medium) lhs name is fetched second
    return _stricmp(lhsName, rhsName);
}

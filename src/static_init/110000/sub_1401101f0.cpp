// name: BSFixedString_EqualsCIAndRelease  // src: GUESS (confidence: low) (copies *a1 to temp BSString, _stricmp compares with *a2, releases temps and clears *a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401101f0: string-pair compare with BSStr temp; releases temps via DAT_14369a810 lock, clears *a2.
#include "types/MemoryManager.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct BSStr;

namespace {
struct BSStrLocal {
    char* p;
    int len;
};

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1401101f0(char** stringA /* src: GUESS (medium) */, const char** stringB /* src: GUESS (medium) */) {
    BSStrLocal s;
    s.p = nullptr;
    s.len = 0;
    const char* charsA = *stringA ? *stringA : str_Empty_19;
    BSString_Set_0d710((BSStr*)&s, charsA, 0);
    char* ownedA = s.p;
    char* textA = ownedA ? ownedA : str_Empty_19;
    const char* textB = *stringB ? *stringB : str_Empty_19;
    int order;
    if (textA)
        order = _stricmp(textB, textA);
    else
        order = (*stringB != nullptr);
    bool isEqual = (order == 0);
    if (ownedA) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ownedA, false);
    }
    const char* ownedChars = *stringB;
    if (ownedChars) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)ownedChars, false);
        *stringB = nullptr;
    }
    return isEqual;
}

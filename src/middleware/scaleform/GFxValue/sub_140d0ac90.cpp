// name: GASString::ToUpper  // src: SCALEFORM_SDK (declared in GFxASString.h; the upper case text as a new string)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0ac90: resolve name via sub_140cfc860/sub_140cff7e0, call sub_140d0a130, store result to *a2 with refcount bump.
#include "types/GASStringNode.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void BSScaleform_ReadFormattedString(void** p, void** out);  // 140cff7e0
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long* sub_140d0ac90(char*** self, long long* out /* src: GUESS (medium) */) {
    void* sourceText;
    void* formattedText;
    void** textRef = GString_ctor_fc860(&sourceText, **self);
    BSScaleform_ReadFormattedString(textRef, &formattedText);
    if (_InterlockedExchangeAdd((volatile long*)((char*)((unsigned long long)sourceText & ~3ULL) + 8), -1) == 1) {
        void* g = GMemory_pGlobalHeap;
        ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)((unsigned long long)sourceText & ~3ULL));
    }
    GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
        *(long long*)((unsigned long long)*self & 0xFFFFFFFFFFFFF800ULL),
        (char*)((unsigned long long)formattedText & ~3ULL) + 0xC,
        *(unsigned long long*)((unsigned long long)formattedText & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL);
    *out = (long long)stringNode;
    ++stringNode->RefCount;
    if (_InterlockedExchangeAdd((volatile long*)((char*)((unsigned long long)formattedText & ~3ULL) + 8), -1) == 1) {
        void* g = GMemory_pGlobalHeap;
        ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)((unsigned long long)formattedText & ~3ULL));
    }
    return out;
}

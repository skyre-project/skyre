// name: GFxValue::ToStringW  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.910; declared wchar_t const * GFxValue::ToStringW(wchar_t *,unsigned __int64)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GString__DataDesc.h"
#include "types/GFxValue.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cf8a30_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cf8a30_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

extern "C" void* GFxValue_ToString(void* a, void* b);  // 140cf86c0
extern "C" void GUTF8Util_DecodeString(void* a, void* b, void* c);  // 140d04c20
extern "C" void StringCopyW(void* a, void* b, void* c);  // 140cfc540
extern "C" GMemoryHeap* DAT_143275ae0;

// Dispatch on flags at a1+8; release a refcounted handle and possibly invoke vtable slot 0x60.
extern "C" long long sub_140cf8a30(GFxValue* self, char* pbuff /* src: GUESS (medium) */, void* numCharacters /* src: GUESS (medium) */) {
    if ((unsigned char)(self->Type & 0x8f) == 5) {
        StringCopyW(pbuff, numCharacters, (*(void**)&self->Value));
        return (long long)pbuff;
    }
    unsigned long long textStorage;
    unsigned long long* textPtr = (unsigned long long*)GFxValue_ToString(self, &textStorage);
    GUTF8Util_DecodeString(pbuff, ((GString__DataDesc*)(*textPtr & ~3ULL))->Data, numCharacters);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)(textStorage & ~3ULL))->RefCount, -1) == 1) {
        GMemoryHeap* o = GMemory_pGlobalHeap;
        o->vtbl->Free(o, (void*)(textStorage & ~3ULL));
        return (long long)pbuff;
    }
    return (long long)pbuff;
}

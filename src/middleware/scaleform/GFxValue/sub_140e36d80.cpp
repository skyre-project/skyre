// name: GFxTextStyleManager::ParseCSS  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.868, 1 matched callees agree; declared bool GFxTextStyleManager::ParseCSS(char const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e36d80: allocate 2*n+2 bytes via DAT_143275ae0 vtbl, call helpers 140d04c20 and 140e34120, free buffer, return bool.
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e36d80_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e36d80_a1;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GUTF8Util_DecodeString(unsigned short* buffer, const char* text, long long numCharacters);  // 140d04c20
extern "C" bool GFxTextStyleManager_ParseCSSImpl_wchar_t(void* self, void* buf, long long len);  // 140e34120

extern "C" bool sub_140e36d80(Opaque_140e36d80_a1* self, const char* buffer, s64 length) {
    unsigned short* pbuff = (unsigned short*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 2 * length + 2, 0);
    int decodedLength = GUTF8Util_DecodeString(pbuff, buffer, length);
    bool r = GFxTextStyleManager_ParseCSSImpl_wchar_t(self, pbuff, decodedLength);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, pbuff);
    return r;
}

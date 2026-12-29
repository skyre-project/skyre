// name: GFxTextStyleManager::GetStyle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.912, 2 matched callees agree; declared GFxTextStyle const * GFxTextStyleManager::GetStyle(GFxTextStyleKey::KeyType,wchar_t const *,unsigned __int64)const)
// sub_140e353f0: resolve size (-1 => sub_140cfc570), build refcounted handle, call sub_140e352a0, release handle (last ref -> vcall +0x60 on global).
#include "types/GString__DataDesc.h"
#include "types/GFxTextStyleManager.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" unsigned long long crt_wcslen(void* a);  // 140cfc570
extern "C" void GString_ctor_fc9d0(void** h);  // 140cfc9d0
extern "C" void GString_AppendString_fde30(void** h, void* a, unsigned long long n);  // 140cfde30
extern "C" long long GFxTextStyleManager_GetStyle_352a0(char* self, int refCountValue, void** h);  // 140e352a0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e353f0(GFxTextStyleManager* self /* src: GUESS (low) */, int mode /* src: GUESS (low) */, void* text /* src: GUESS (medium) */, unsigned long long maxLen /* src: GUESS (medium) */) {
    unsigned long long len = maxLen;  // src: GUESS (medium)
    // maxLen of -1 means "measure the string"
    if (maxLen == 0xFFFFFFFFFFFFFFFFull)
        len = crt_wcslen(text);
    void* strHandle;  // src: GUESS (medium)
    GString_ctor_fc9d0(&strHandle);
    GString_AppendString_fde30(&strHandle, text, len);
    long long callResult = GFxTextStyleManager_GetStyle_352a0((char*)self, mode, &strHandle);  // src: GUESS (medium)
    long long savedResult = callResult;  // src: GUESS (medium)
    // Drop our reference; if it was the last one, the global manager frees the handle.
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)((unsigned long long)strHandle & ~3ull))->RefCount, -1) == 1) {
        GMemoryHeap* releaseMgr = GMemory_pGlobalHeap;  // src: GUESS (low)
        releaseMgr->vtbl->Free(releaseMgr, (void*)((unsigned long long)strHandle & ~3ull));
        return savedResult;  // src: GUESS (low)
    }
    return callResult;  // src: GUESS (low)
}

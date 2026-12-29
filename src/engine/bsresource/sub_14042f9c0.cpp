// name: BSResource::ProcessKeyRequest  // src: GUESS (confidence: low) (builds a key object, looks up via sub-object at +0xD0, dispatches to sub_14042fb00, special-cases re)
// sub_14042f9c0: dispatch on sub_14042dbd0 result, then call sub_14042fb00; maps result 6 through a global hook.
#include "types/Struct_1404291e0.h"
#include "types/Struct_140ec9c20.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" bool BSResource_EntryDB_GetOrResolveEntry(void* self, void* p, void* out, char flag);  // 14042dbd0
extern "C" unsigned int sub_14042fb00(void* self, const char* name, void* entry, void* a3, unsigned int a5, void* a6);
extern "C" void (*DAT_142079500)();

extern "C" int sub_14042f9c0(char* base /* src: GUESS (low) */, long long key /* src: GUESS (low) */, Struct_1404291e0* flags /* src: GUESS (low) */, char flag /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    char* self = base + 0xD0;  // sub-object at offset 0xD0  // src: GUESS (medium)
    char buf[24];  // scratch storage for the key object  // src: GUESS (medium)
    long long outValue = 0;  // filled by sub_14042dbd0  // src: GUESS (medium)
    Struct_140ec9c20* keyObj = (Struct_140ec9c20*)BSResource_ID_ctor(buf, (const void*)key);  // src: GUESS (medium)
    if (!BSResource_EntryDB_GetOrResolveEntry(self, keyObj, &outValue, flag))
        return 1;
    int result = sub_14042fb00(self, (const char*)key, (void*)outValue, flags, mode, (void*)extra);  // src: GUESS (medium)
    if (result == 6) {
        BSResource_IEntryDB_QRequestQueuedCB_instance();  // global hook for result 6
        return 6;
    }
    return result;
}

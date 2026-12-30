// name: CancelContentUpdates  // src: GUESS (confidence: medium) (cancels the running list request with code 0x33, cancels each entry's download, drops the callbacks and empties the list)
// sub_14064a4f0: object teardown (release ref slots at +0x40/+0x80/+0xC0, clear entry table at +0xD8, reset +0xC8)
#include "public_slots.h"
#include "types/Struct_140648d70.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14064a4f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064a4f0_entry {
    unsigned char _pad_0[0x60];
    long long entryHandle;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x10];
    char isDone;  // 78  src: GUESS (low)
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_14064a4f0_entry) == 0x80, "Struct_14064a4f0_entry layout");
}

extern "C" char* DAT_1431e0138;
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(void* a, void* b);  // 141257f70
extern "C" bool FileStreamRequests_Cancel(void* a);  // 1405fe6a0
extern "C" long long BSPlatform_ClearUserContentEntries(char* a, bool b);  // 14064ade0

extern "C" long long sub_14064a4f0(Struct_140648d70* self /* src: GUESS (high) */) {
    long long handle = self->queryHandle;  // src: GUESS (medium) value at +0xC8
    long long result = 0;  // src: GUESS (medium) return value
    if (handle != -1) {
        BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(g_pBSPlatform_BSBethesdaPlatform, (char*)handle);
        self->queryHandle = -1;  // reset handle slot
        char* ref40 = (char*)self->queryCallback;  // src: GUESS (medium) ref slot at +0x40
        if (ref40) {
            int code = 0x33;  // src: GUESS (low) argument passed by pointer
            int outParam = 0;  // src: GUESS (low) out parameter
            ((void (*)(char*, int*, int*))(*(StdFunctionImpl_vtbl**)ref40)->DoCall)(ref40, &code, &outParam);
            char* ref40b = (char*)self->queryCallback;  // src: GUESS (medium) re-read of ref slot
            if (ref40b) {
                bool d = ref40b != (char*)&self->queryCallbackStorage[0];  // src: GUESS (low) detach flag
                ((void (*)(char*, bool))(*(StdFunctionImpl_vtbl**)ref40b)->DeleteThis)(ref40b, d);
                self->queryCallback = nullptr;
            }
        }
    }
    char* slot48 = (char*)&self->completionCallbackStorage[0];  // src: GUESS (medium) self-relative slot address
    char* ref80 = (char*)self->completionCallback;  // src: GUESS (medium) ref slot at +0x80
    if (ref80) {
        bool d = ref80 != slot48;  // src: GUESS (low) detach flag
        ((void (*)(char*, bool))(*(StdFunctionImpl_vtbl**)ref80)->DeleteThis)(ref80, d);
        self->completionCallback = nullptr;
    }
    char* slot88 = (char*)&self->entryCallbackStorage[0];  // src: GUESS (medium) self-relative slot address
    char* refC0 = (char*)self->entryCallback;  // src: GUESS (medium) ref slot at +0xC0
    if (refC0) {
        bool d = refC0 != slot88;  // src: GUESS (low) detach flag
        ((void (*)(char*, bool))(*(StdFunctionImpl_vtbl**)refC0)->DeleteThis)(refC0, d);
        self->entryCallback = nullptr;
    }
    unsigned int i = 0;  // src: GUESS (high) loop index
    self->queryHandle = -1;
    for (; i < self->entryCount; ++i) {
        Struct_14064a4f0_entry* entry = &((Struct_14064a4f0_entry*)self->entries)[(unsigned long long)i];  // src: GUESS (medium) entry in table at +0xD8, stride 0x80
        if (!entry->isDone) {
            long long entryHandle = entry->entryHandle;  // src: GUESS (medium) handle at entry+0x60
            if (entryHandle != -1) {
                FileStreamRequests_Cancel((void*)entryHandle);
                entry->entryHandle = -1;
            }
        }
    }
    self->detailRequestCount = 0;
    result = BSPlatform_ClearUserContentEntries((char*)&self->entries, true);
    char* ref80b = (char*)self->completionCallback;  // src: GUESS (medium) re-read of ref slot
    if (ref80b) {
        bool d = ref80b != slot48;  // src: GUESS (low) detach flag
        result = ((long long (*)(char*, bool))(*(StdFunctionImpl_vtbl**)ref80b)->DeleteThis)(ref80b, d);
        self->completionCallback = nullptr;
    }
    char* refC0b = (char*)self->entryCallback;  // src: GUESS (medium) re-read of ref slot
    if (refC0b) {
        bool d = refC0b != slot88;  // src: GUESS (low) detach flag
        result = ((long long (*)(char*, bool))(*(StdFunctionImpl_vtbl**)refC0b)->DeleteThis)(refC0b, d);
        self->entryCallback = nullptr;
    }
    return result;
}

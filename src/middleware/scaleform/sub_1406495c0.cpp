// name: PlatformConnection_Stop  // src: GUESS (confidence: low) (cancels the kept request handle, releases the callbacks and returns a state)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets cached handles and releases owned objects in an object at a1 (sub_1406495c0).
#include "types/Struct_140648d70.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406495c0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406495c0_v5 {
    unsigned char _pad_0[0x60];
    long long requestHandle;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x10];
    unsigned char isComplete;  // 78  src: GUESS (low)
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_1406495c0_v5) == 0x80, "Struct_1406495c0_v5 layout");
}
extern "C" char* DAT_1431e0138;
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(char* a, char* b);  // 141257f70
extern "C" void FileStreamRequests_Cancel(void* a);  // 1405fe6a0
extern "C" void CancelContentUpdates(Struct_140648d70* a);  // 14064a4f0

extern "C" unsigned int sub_1406495c0(Struct_140648d70* object /* src: GUESS (low) */) {
    unsigned int result = 3;
    long long unkC8 = object->queryHandle;
    if (unkC8 != -1) {
        BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(g_pBSPlatform_BSBethesdaPlatform, (char*)unkC8);
        result = 0;
        object->queryHandle = -1;
    }
    if (object->entryCount) {
        unsigned int index = 0;
        do {
            Struct_1406495c0_v5* slot = &((Struct_1406495c0_v5*)object->entries)[(unsigned long long)index];
            if (!slot->isComplete) {
                long long unk60 = slot->requestHandle;
                if (unk60 != -1) {
                    FileStreamRequests_Cancel((void*)unk60);
                    slot->requestHandle = -1;
                }
            }
            ++index;
        } while (index < object->entryCount);
        result = 0;
    }
    char* unk80 = (char*)object->completionCallback;
    if (unk80) {
        (*(void (**)(void*, bool))(*(char**)unk80 + 0x20))(unk80, unk80 != (char*)&object->completionCallbackStorage);
        object->completionCallback = 0;
    }
    char* unkC0 = (char*)object->entryCallback;
    if (unkC0) {
        (*(void (**)(void*, bool))(*(char**)unkC0 + 0x20))(unkC0, unkC0 != (char*)&object->entryCallbackStorage);
        object->entryCallback = 0;
    }
    CancelContentUpdates(object);
    return result;
}

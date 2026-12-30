// name: ContentMenu_OnLoginSuccess  // src: GUESS (confidence: medium) (shows "Waiting for data..." and calls OnLoginSuccess in the movie, then the callback at +0x40)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405738d0: notify waiting-for-data state, call OnLoginSuccess resolver, then dispatch vtbl+0x10 on a1->0x40 if set.
#include "global_names.h"  // global names

namespace {
// Struct_1405738d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405738d0_a1 {
    unsigned char _pad_0[0x40];
    void* loginCallback;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* objectInterface;                        // 50  src: GUESS (medium)
    unsigned int valueType;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    void* objectData;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405738d0_a1) == 0x68, "Struct_1405738d0_a1 layout");
}
extern "C" void ContentMenu_ShowSpinner(void* self, const char* s);  // 140570330
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" char DAT_1418eed58[];
extern "C" char DAT_1418eed70[];

extern "C" long long sub_1405738d0(Struct_1405738d0_a1* object /* src: GUESS (low) */) {
    ContentMenu_ShowSpinner(object, str_WaitingForData);
    long long result = GFxValue_ObjectInterface_Invoke((void**)object->objectInterface, (char*)object->objectData, 0, str_OnLoginSuccess, 0, 0,
                                                       (unsigned char)(object->valueType & 0x8f) == 8);
    char* unk40 = (char*)object->loginCallback;
    if (unk40) {
        int error = 0;
        return (*(long long (**)(void*, int*))(*(char**)unk40 + 0x10))(unk40, &error);
    }
    return result;
}

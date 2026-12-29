// name: SourceActionMap::DoAction  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405c2bf0: looks up an action by index, builds action data, and returns whether TESActionData matched with zero flag.
#include "types/Actor.h"
#include "types/TESForm.h"
#include <string.h>
#include "global_names.h"  // global names
struct BGSKeyword;
struct TESActionData;

struct Obj;
struct ActionInput;

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
struct BSStringPool__Entry;
extern "C" void TESActionData_Process(TESActionData* a);  // 14078db80
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" ActionInput* ActionInput_ctor(ActionInput* self, int k, void* a, BGSKeyword* b, void* c);  // 1401f3a20: five args: retail passes p5 = 0
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];

namespace {
struct Frame {
    void* vt;
    char pad0[0x20];
    char v6[8];
    char v7[8];
    int v8;
    char pad1[0x1c];
    int v9;
};

struct Rel {
    Frame* f;
    ~Rel() { ActionInput_dtor_f3900((ActionInput*)f); }
};
}

extern "C" long long sub_1405c2bf0(Actor* self /* src: GUESS (low) */, int actionIndex /* src: GUESS (high) */) {
    TESForm* actionForm = BGSDefaultObjectManager_GetDefaultObject(actionIndex);  // src: GUESS (medium)
    if (actionForm) {
        Frame frame;  // src: GUESS (medium)
        ActionInput_ctor((ActionInput*)&frame, 2, self, (BGSKeyword*)actionForm, 0);
        ActionOutput_ctor(frame.v6);
        frame.v9 = 0;
        *(void**)&frame = TESActionData_vftable;
        bool matched = ((unsigned char (*)(char*))TESActionData_Process)((char*)&frame) && frame.v8 == 0;  // src: GUESS (medium)
        *(void**)&frame = BGSActionData_vftable;
        BSFixedString_Release(frame.v7);
        BSFixedString_Release(frame.v6);
        Rel guard = {&frame};  // src: GUESS (low) scope guard, destructor releases the action input
        return matched;  // src: GUESS (low)
    }
    return (long long)actionForm;
}

// name: FxDelegateArgs::Respond  // src: LE_MAP (?Respond@FxDelegateArgs@@QBEXAAVFxResponseArgsBase@@@Z, matched by unique string "respond")
// locals: src: GUESS (confidence: medium) (named from their use)
// Virtual-dispatch a respond-style call: obtain an object via a2's vtable slot 1, process it against a1, then forward to sub_140d00380 on a1->field_20.
#include "types/FxResponseArgs.h"
#include "types/Struct_14117a8a0.h"
#include "global_names.h"
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" long long GFxMovieView_InvokeNoReturn(void* obj, const char* name, void* arg, unsigned int code);  // 140d00380
extern "C" char DAT_141a9c318[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14117a8a0(Struct_14117a8a0* self /* src: GUESS (medium) */, FxResponseArgs* fxResponseArgs) {
    long long* arguments = 0;
    unsigned int argCount = (*(unsigned int (**)(void*, long long**))(*(char**)fxResponseArgs + 8))(fxResponseArgs, &arguments);
    GFxValue_assign(arguments, (long long*)self);
    return GFxMovieView_InvokeNoReturn(self->movieView, str_respond, arguments, argCount);
}

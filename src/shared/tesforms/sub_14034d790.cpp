// name: Drop_Execute  // src: EXE (script command table entry 1420805c0 "Drop": its execute function)
// sub_14034d790: call sub_140344ca0 with a local out-frame, then vtable+0x2B0 dispatch on a3 when it succeeds.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "skd_ints.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params /* src: GUESS (low) */, char* data /* src: GUESS (low) */, unsigned* off /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, long long a5 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, ...);  // 140344ca0

extern "C" char sub_14034d790(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* offsetOut /* src: GUESS (medium) */) {
    struct Frame {
        int count;  // src: GUESS (low)
        char buf[4];  // src: GUESS (low)
        s64 value;  // src: GUESS (low)
    };
    Frame f;  // src: GUESS (low)
    f.value = 0;
    char succeeded = Script_ParseParameters((char*)self, (char*)data, (unsigned*)offsetOut, target, (long long)secondRef, scriptObj, (long long)locals, &f.value, &f.count);  // src: GUESS (low)
    if (succeeded) {
        // slot 0x2B0 == vtbl index 0x56; header name is a placeholder, so the call stays as a raw slot
        if (target) {
            target->RemoveItem((unsigned int*)f.buf, (TESForm*)f.value, f.count, 3, 0LL, 0LL, 0LL, 0LL);
        }
        return 1;
    }
    return succeeded;  // src: GUESS (low)
}

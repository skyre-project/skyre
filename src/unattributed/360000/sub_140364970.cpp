// name: SetZoneRespawns_Execute  // src: EXE (script command table entry 142088360 "SetZoneRespawns": its execute function)
// sub_140364970: calls sub_140344ca0 with out-ptr+flag varargs; on success patches obj+0x32 bit0 by flag and vcall 0x50(obj,2).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_140364970_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140364970_obj {
    unsigned char _pad_0[0x32];
    unsigned char flags[0x6];  // 32  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140364970_obj) == 0x38, "Struct_140364970_obj layout");
}
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

extern "C" char sub_140364970(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    Struct_140364970_obj* obj = 0;  // src: GUESS (medium)
    unsigned flagValue = 0;  // src: GUESS (medium)
    char parsed = Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)secondRef, script, (long long)ctx, &obj, &flagValue);  // src: GUESS (medium)
    if (parsed) {
        if (obj) {
            // Flag set clears bit0 of obj+0x32; flag clear sets it.
            if (flagValue)
                *(char*)&obj->flags = *(char*)&obj->flags & 0xfe;
            else
                *(char*)&obj->flags = *(char*)&obj->flags | 1;
            (*(void (**)(void*, int))(*(char**)obj + 0x50))(obj, 2);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

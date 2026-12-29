// name: PlaceLocationMarker_Execute  // src: EXE (script command table entry 142090650 "PlaceLocationMarker": its execute function)
// sub_140361470: debug overlay script command forwarding pos, text, and color to sub_1402c1210
#include "types/TESObjectCELL.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include "global_names.h"  // global names

extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1420cf830[];

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" long long TESObjectCELL_AddLocationMarker(void* self, float* pos, const char* str, void* color);  // 1402c1210

namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}

extern "C" bool sub_140361470(SCRIPT_PARAMETER* self /* src: GUESS (high) command parameter string */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) script data block */, TESObjectREFR* reference /* src: GUESS (low) passed through to parser */, TESObjectREFR* secondRef /* src: GUESS (low) passed through to parser */, Script* script /* src: GUESS (medium) script context */, ScriptLocals* ctx /* src: GUESS (medium) script context */, double* arg7 /* src: GUESS (low) passed through to parser */, unsigned* off /* src: GUESS (medium) parse offset in/out */) {
    char buf[512];  // src: GUESS (high) text buffer filled by the parser
    memset(buf, 0, sizeof(buf));

    unsigned int colorIdx = 0;  // src: GUESS (medium) color palette index
    float x, y, z;  // src: GUESS (medium) parsed position components
    if (!Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)secondRef, script, (char*)ctx, &x, &y, &z, buf, &colorIdx))
        return false;

    TESObjectCELL* mgr = g_pPlayer->parentCell;  // src: GUESS (medium) manager reached from the player's cell
    if (mgr) {
        Vec3 pos;  // src: GUESS (medium) position copied from parsed values
        pos.x = x;
        pos.y = y;
        pos.z = z;
        const char* str = strlen(buf) ? buf : nullptr;  // src: GUESS (medium) null when text is empty
        TESObjectCELL_AddLocationMarker(mgr, &pos.x, str, BSTestObjects_pColorA + 16ULL * (colorIdx % 10u));
    }
    return true;
}

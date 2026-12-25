// name: Papyrus_Game_QueryStat  // src: EXE (Papyrus native registration "Game"."QueryStat")
// sub_140a25360: if sub_14024a450(a4,&out) succeeds return out; else format "Misc stat" error and vcall a1+0x10(buf,a2,2).
#include "types/BSScript__Internal__VirtualMachine.h"

// Opaque_140a25360_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a25360_unusedArg;
extern "C" bool MiscStatManager_QueryStat(const char** a, int* out);  // 14024a450
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

extern "C" int sub_140a25360(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned int reportArg /* src: GUESS (low) */, Opaque_140a25360_unusedArg* unusedArg /* src: GUESS (low) */, const char** statName /* src: GUESS (high) */) {
    int statValue[4];  // src: GUESS (medium)
    char Buffer[256];  // src: GUESS (medium)
    if (MiscStatManager_QueryStat(statName, statValue))  // src: GUESS (low)
        return statValue[0];  // src: GUESS (low)
    // Build the error text, then report it through the object's virtual slot 2.
    crt_sprintf_s_18990(Buffer, 0x100, "Misc stat \"%s\" is not a stat.", *statName);
    self->PostErrorToLogger_2(Buffer, reportArg, 2);
    return 0;
}

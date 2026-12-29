// name: Papyrus_Game_IncrementStat  // src: EXE (Papyrus native registration "Game"."IncrementStat")
// sub_140a25120: resolve misc stat name; on failure format "Misc stat not a stat" error and dispatch via vtable slot 0x10.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
extern "C" bool MiscStatManager_QueryStat(const void* name, void* out);  // 14024a450
extern "C" long long MiscStatManager_ModVal(const char** name, int value);  // 14024a230
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_14199f820[];

extern "C" long long sub_140a25120(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, unsigned long long unused /* src: GUESS (low) */, const char** statName /* src: GUESS (high) */, int value /* src: GUESS (medium) */) {
    int statOut[4];  // src: GUESS (low) out-param of the name lookup
    char Buffer[256];  // src: GUESS (medium) error text buffer for the failure message
    if (MiscStatManager_QueryStat(statName, statOut))
        return MiscStatManager_ModVal(statName, value);
    // Name did not resolve: format the error text, then report through the object's vtable.
    crt_sprintf_s_18990(Buffer, 0x100u, str_MiscStatSIsNotAStat, *statName);
    return ((long long (*)(void*, char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, Buffer, flags, 2);
}

// name: Papyrus_Debug_TakeScreenshot  // src: EXE (Papyrus native registration "Debug"."TakeScreenshot")
// sub_140a1f950: if sub_140eb1380(a4) succeeds, sprintf_s "%s.bmp" of *a4 into a stack buffer and pass it to sub_140665c30(buf,2).
#include "types/BSScript__Internal__VirtualMachine.h"
extern "C" int crt_sprintf_s_18990(char* dst /* src: GUESS (medium) */, unsigned long long cap /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, ...);  // 140118990
extern "C" long long BSFixedString_length(char* const* self /* src: GUESS (low) */);  // 140eb1380
extern "C" long long ScreenShot_TakeScreenShot(char* p /* src: GUESS (medium) */, unsigned int n /* src: GUESS (low) */);  // 140665c30

extern "C" long long sub_140a1f950(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, long long unusedB /* src: GUESS (low) */, long long unusedC /* src: GUESS (low) */, char* const* nameHandle /* src: GUESS (medium) (*nameHandle is the C string used as the file stem) */) {
    char Buffer[0x110];
    long long succeeded /* src: GUESS (medium) */ = BSFixedString_length(nameHandle);
    if ((int)succeeded) {
        // build "<name>.bmp" in the stack buffer, then hand it to the next step
        crt_sprintf_s_18990(Buffer, 0x104, "%s.bmp", *nameHandle);
        return ScreenShot_TakeScreenShot(Buffer, 2);
    }
    return succeeded;  // src: GUESS (low)
}

// name: WriteReportHeader  // src: GUESS (confidence: low) (formats two strings into a buffer and appends them to self, resetting fields between steps, then fin)
#include "types/PngReadContext.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411982a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411982a0_self {
    unsigned char _pad_0[0x100];
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned char _pad_110[0x40];
    unsigned int unk150;  // 150
    unsigned char _pad_154[0x4];
};
static_assert(sizeof(Struct_1411982a0_self) == 0x158, "Struct_1411982a0_self layout");
}
#pragma check_stack(on)
extern "C" char DAT_141ab8428[];
extern "C" char DAT_141ab8460[];
extern "C" char str_141ab8100[];
extern "C" char DAT_141ab8520[];
extern "C" char DAT_141ab8540[];
extern "C" char DAT_141ab8590[];
extern "C" int crt_sprintf(char* dst /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, ...);  // 140226ba0
extern "C" void png_warning_a16f0(PngReadContext* obj /* src: GUESS (medium) */, char* msg /* src: GUESS (medium) */);  // 1411a16f0
extern "C" void png_error(PngReadContext* obj /* src: GUESS (medium) */, const char* s /* src: GUESS (medium) */);  // 1411a14b0
extern "C" void png_read_init_3_984e0(void* p /* src: GUESS (medium) */, const char* s /* src: GUESS (medium) */, unsigned long long);  // 1411984e0
extern "C" void crt_security_check_cookie(unsigned long long cookie /* src: GUESS (medium) */);  // 1415a89e0

extern "C" long long sub_1411982a0(PngReadContext* self /* src: GUESS (low) */) {
    if (self) {
        PngReadContext* selfPtr = self;  // src: GUESS (medium) — holds the same object pointer
        char msg[80];  // src: GUESS (medium) — scratch buffer for formatted strings
        self->warningHandler = 0;
        crt_sprintf(msg, str_ApplicationWasCompiledWithPngHFromLibpngS, str_1_0_6OrEarlier);
        png_warning_a16f0(self, msg);
        crt_sprintf(msg, str_ApplicationIsRunningWithPngCFromLibpngS, str_1_2_18_copy2);
        png_warning_a16f0(self, msg);
        // reset the state fields before each string step
        self->errorHandler = 0;
        self->flags = 0;
        png_error(self, str_ThePngStructAllocatedByTheApplicationFor);
        self->errorHandler = 0;
        self->flags = 0;
        png_error(self, str_TheInfoStructAllocatedByApplicationFor);
        png_read_init_3_984e0(&selfPtr, str_1_0_6OrEarlier, 0);
    }
    return 0;
}

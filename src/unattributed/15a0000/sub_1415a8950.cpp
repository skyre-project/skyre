// name: __GSHandlerCheck_EH  // src: GUESS (confidence: high) (GS cookie check at dispContext+0x38, then tail-calls a C++ frame handler when flagged)
// __GSHandlerCheck_EH: GS cookie check, then tail-call __CxxFrameHandler3 when flagged.
#include "types/Struct_1415a88d4.h"
struct Opaque_1415a8950_frame;

// Opaque_1415a8950_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a8950_ctx;

namespace {
// Struct_1415a8950_cookieBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a8950_cookieBlock {
    unsigned char _pad_0[0x4];
    unsigned int flags;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1415a8950_cookieBlock) == 0x8, "Struct_1415a8950_cookieBlock layout");
}

extern "C" void crt_GSHandlerCheckCommon(void* a, Struct_1415a88d4* b, void* c);  // 1415a88f4
extern "C" long long crt_CxxFrameHandler3(void* a, void* b, void* c, void* d);  // 1415a97d4

extern "C" long long sub_1415a8950(Struct_1415a8950_cookieBlock* ehRecord /* src: GUESS (low) */, Opaque_1415a8950_frame* frame /* src: GUESS (low) */, Opaque_1415a8950_ctx* ctx /* src: GUESS (low) */, Struct_1415a88d4* dispContext /* src: GUESS (low) */) {
    Struct_1415a8950_cookieBlock* cookieBlock = (Struct_1415a8950_cookieBlock*)dispContext->unk38;  // src: GUESS (medium)
    crt_GSHandlerCheckCommon(frame, dispContext, &cookieBlock->flags);
    unsigned flags = ehRecord->flags;  // src: GUESS (medium)
    unsigned action = (unsigned)((flags & 0x66) != 0) + 1u;  // src: GUESS (low)
    // Flagged cookie bits select the C++ frame handler path.
    if (action & cookieBlock->flags)
        return crt_CxxFrameHandler3(ehRecord, frame, ctx, dispContext);
    return 1;
}

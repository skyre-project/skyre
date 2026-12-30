// name: GASActionBuffer::Execute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.950; declared void GASActionBuffer::Execute(GASEnvironment *))
#include "types/GASEnvironment.h"
#include "types/GASActionBuffer.h"

namespace {
// Struct_140d1f430_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1f430_unk10 {
    unsigned char _pad_0[0x18];
    int length;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1f430_unk10) == 0x1C, "Struct_140d1f430_unk10 layout");
}
extern "C" long long GASActionBuffer_Execute_1f460(void* a, char* b, int c, int d, void* e, void* f, int g);  // 140d1f460

// fwdwidth fix: retail forwards rdx untouched (no 32-bit op) into sub_140d1f460 (mov r12,rdx; mov rax,[rdx+0xe8]), which uses it as a 64-bit pointer -- widened from int.
extern "C" long long sub_140d1f430(GASActionBuffer* actionBuffer /* src: GUESS (high) */, GASEnvironment* environment /* src: GUESS (medium) */) {
    return GASActionBuffer_Execute_1f460(actionBuffer, (char*)environment, 0, ((Struct_140d1f430_unk10*)(*(void**)&actionBuffer->pBufferData))->length, nullptr, nullptr, 0);
}

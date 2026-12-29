// name: hkpMoppDefaultAssembler::addSplit  // src: HAVOK_SDK (similar code, object vote 0.946; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppDefaultAssembler::addSplit(int,int,HK_MOPP_SPLIT_DIRECTIONS,int,int))
// sub_14112e050: emits a bytecode instruction (2-offset/register opcode) to the reverse stream at +0x20
#include <stdint.h>

extern "C" long long hkpMoppCodeGenerator_resize(char* self);  // 14112b220
extern "C" void hkpMoppDefaultAssembler_addJump(void* self, int val);  // 14112e590

namespace {
struct RevStream {
    char pad[0x10];
    int cap;
    int pos;
    char* buf;

    __forceinline void Put(char b) {
        buf[cap - pos - 1] = b;
        ++pos;
        if (pos >= cap) {
            hkpMoppCodeGenerator_resize(reinterpret_cast<char*>(this));
        }
    }
};

struct Compiler {
    char pad[0x20];
    RevStream* stream;

    __forceinline void WriteByte(char b) {
        stream->Put(b);
    }
};
}  // namespace

extern "C" void sub_14112e050(Compiler* self /* src: GUESS (medium) */, int leftMax /* src: GUESS (low) */, int rightMin /* src: GUESS (low) */, int direction /* src: GUESS (low) */, int leftAddress /* src: GUESS (low) */, int rightAddress /* src: GUESS (low) */) {
    RevStream* s = self->stream;
    int cur = s->pos;
    int diff6 = cur - rightAddress;
    char op;

    if (direction < 3) {
        int diff5 = cur - leftAddress;
        if ((diff5 > 0 || diff6 > 248) && diff5 < 0x10000 && diff6 < 0x10000) {
            s->Put(diff6);
            self->WriteByte(diff6 >> 8);
            self->WriteByte(diff5);
            self->WriteByte(diff5 >> 8);
            self->WriteByte(leftMax);
            self->WriteByte(rightMin);
            op = direction + 0x23;
            self->WriteByte(op);
            return;
        }
        if (rightMin - leftMax == 1) {
            if (diff6 > 251) {
                hkpMoppDefaultAssembler_addJump(self, rightAddress);
                rightAddress = self->stream->pos;
            }
            hkpMoppDefaultAssembler_addJump(self, leftAddress);
            self->WriteByte(self->stream->pos - rightAddress);
            self->WriteByte(leftMax);
            op = direction + 0x20;
            self->WriteByte(op);
            return;
        }
    }

    if (diff6 > 251) {
        hkpMoppDefaultAssembler_addJump(self, rightAddress);
        rightAddress = self->stream->pos;
    }
    hkpMoppDefaultAssembler_addJump(self, leftAddress);
    self->WriteByte(self->stream->pos - rightAddress);
    self->WriteByte(leftMax);
    self->WriteByte(rightMin);
    op = direction + 0x10;
    self->WriteByte(op);
}

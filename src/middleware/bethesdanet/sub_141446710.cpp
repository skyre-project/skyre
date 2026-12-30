// name: bnet::JsonDocument::Parse  // src: GUESS (confidence: medium) (one-shot start of a bethesdanet callable; forwards to bnet::JsonParser::ParseObject on first call)
// sub_141446710: one-shot start of a bethesdanet callable; forwards to sub_141474dd0 on first call.
#include <intrin.h>

namespace {
// Struct_141446710_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446710_p {
    char* bufferStart;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* bufferEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x1770];        // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1790[0x8];         // 1790  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141446710_p) == 0x1798, "Struct_141446710_p layout");
}
extern "C" long long bnet_JsonParser_ParseObject(void* a, char* b, void* c, void* d);  // 141474dd0
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_141446710(Struct_141446710_p* p) {
    alignas(8) unsigned char v3_ff[0x20];  // frame_fix: retail frame object frame (frame,frameData), class 14
    typedef char v3_ff_t[16];
    v3_ff_t& frame = *reinterpret_cast<v3_ff_t*>(v3_ff + 0x0);
    typedef long long v4_ff_t;
    v4_ff_t& frameData = *reinterpret_cast<v4_ff_t*>(v3_ff + 0x10);
    char flag;
    if (((char*)p)[0x17d8])
        return 0;  // retail leaves rax undefined on this path
    ((char*)p)[0x17d8] = 1;
    char* cursor = p->bufferStart;
    frameData = 0;
    flag = 0;
    _ReadWriteBarrier();
    if (p->bufferEnd == cursor) {
        cursor = (char*)&p->inlineBuffer;
    }
    (void)frameData;
    return bnet_JsonParser_ParseObject(cursor, &flag, frame, &p->unk1790);
}

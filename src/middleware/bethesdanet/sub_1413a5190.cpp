// name: bnet::Legal::ListUnacceptedLegalDocumentsRequest::SetMessageIfEmpty  // src: GUESS (confidence: medium) (slot 6 of its vtable: stores the message text of the answer when it has none; class as in its named functions)
// sub_1413a5190: returns true if sub_141382d00(this) holds and [this+0x168] is null, else the byte at [this+0x165] as a bool.

namespace {
// Struct_1413a5190_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a5190_a1 {
    unsigned char _pad_0[0x165];
    unsigned char isCancelled[0x3];          // 165  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* request;                       // 168  src: GUESS (low)
};
static_assert(sizeof(Struct_1413a5190_a1) == 0x170, "Struct_1413a5190_a1 layout");
}
extern "C" char bnet_Task_IsFinished(void* self);  // 141382d00

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1413a5190(Struct_1413a5190_a1* self /* src: GUESS (medium) */) {
    if (bnet_Task_IsFinished(self) && !self->request)
        return 1;
    char result = *(char*)&self->isCancelled;
    if (result)
        return 1;
    return (unsigned int)(unsigned char)(result);
}

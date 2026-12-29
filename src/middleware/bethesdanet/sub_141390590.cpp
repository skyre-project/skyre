// name: bnet::StreamHolder::StreamHolder  // src: GUESS (confidence: low) (has the factory make the stream at +10, then opens it)
// Makes a stream with the factory and opens it for the session. The session is passed by value and released here.
#include "msvc_shared_ptr.h"

struct Argument;
struct Stream {
    struct Vtbl {
        void* slots00[5];                                             // 00
        void (*Open)(Stream* self, void* connection, Argument* unk);  // 28
    };
    const Vtbl* vtbl;
};
struct Factory {
    struct Vtbl {
        void* slots00[3];                                    // 00
        void (*MakeStream)(Factory* self, Stream** result);  // 18
    };
    const Vtbl* vtbl;
};
struct StreamHolder {
    Argument* unk00;                    // 00
    Argument* unk08;                    // 08
    Stream* stream;                     // 10
};
extern "C" void* bnet_UserRegistry_FindKey(void* session);  // 141305380: the connection of a session

extern "C" StreamHolder* sub_141390590(StreamHolder* self, msvc::SharedPointer* session, Argument* unk1, Argument* const* unk2, Factory* factory) {
    self->unk00 = unk1;
    self->unk08 = *unk2;
    factory->vtbl->MakeStream(factory, &self->stream);
    Stream* stream = self->stream;
    auto open = stream->vtbl->Open;
    open(stream, bnet_UserRegistry_FindKey(session->object), unk1);
    if (session->count)
        session->count->Release();
    return self;
}

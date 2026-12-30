// name: bnet::ConnectionEntry::~ConnectionEntry  // src: GUESS (confidence: medium) (Calls bnet::HttpConnection::~HttpConnection on this+0x448, then tail-jumps to bnet::ServiceUrl::~ServiceUrl(this))
// Calls sub_1413d2cf0 on this+0x448, then tail-jumps to sub_1412f9f40(this).

namespace {
// Struct_1413e3fc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e3fc0_self {
    unsigned char _pad_0[0x448];
    unsigned char connection[0x8];  // 448  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e3fc0_self) == 0x450, "Struct_1413e3fc0_self layout");
}
extern "C" void bnet_HttpConnection_dtor(void* p);  // 1413d2cf0
extern "C" void bnet_ServerAddress_dtor(void* p);  // 1412f9f40

extern "C" void sub_1413e3fc0(Struct_1413e3fc0_self* self) {
    bnet_HttpConnection_dtor(&self->connection);
    bnet_ServerAddress_dtor(self);
}

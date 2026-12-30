// name: bnet::Session::IsNotificationConnected  // src: GUESS (confidence: medium) (returns bnet::Connection::IsConnected(a->+0xB8) && !bnet::Connection::IsClosing(a->+0xB8))
// sub_141308ef0: returns sub_141396630(a->+0xB8) && !sub_1413967a0(a->+0xB8)

namespace {
// Struct_141308ef0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308ef0_a1 {
    unsigned char _pad_0[0xB8];
    void* connection;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141308ef0_a1) == 0xC0, "Struct_141308ef0_a1 layout");
}
extern "C" bool bnet_Connection_IsConnected(void* p);  // 141396630
extern "C" bool sub_1413967a0(void* p);

extern "C" bool sub_141308ef0(Struct_141308ef0_a1* self /* src: GUESS (medium) */) {
    return bnet_Connection_IsConnected(self->connection) && !sub_1413967a0(self->connection);
}

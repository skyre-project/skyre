// name: bnet::ConnectionEntry::ConnectionEntry_Move  // src: GUESS (confidence: medium) (calls bnet::ServerAddress::operator= on (a1,a2), then bnet::RequestBuffers::RequestBuffers_Move on the +0x448 sub-objects; returns a1)
// sub_1413e3880: calls sub_141383fd0 on (a1,a2), then sub_1413d2c80 on the +0x448 sub-objects; returns a1.
extern "C" void bnet_ServerAddress_assign_83fd0(__int64 dest, __int64 other);  // 141383fd0
extern "C" void bnet_HttpConnection_ctor(__int64 a1, __int64 other);  // 1413d2c80

extern "C" __int64 sub_1413e3880(__int64 dest /* src: GUESS (high) */, __int64 other /* src: GUESS (medium) */) {
    bnet_ServerAddress_assign_83fd0(dest, other);
    bnet_HttpConnection_ctor(dest + 0x448, other + 0x448);
    return dest;
}

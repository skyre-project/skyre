// name: bnet::Network::`scalar deleting destructor'  // src: GUESS (confidence: high) (Calls bnet::Network::~Network(p); if (flags & 1) sub_1415a743c(p, 0xb7b8); returns p)
extern "C" void bnet_Network_dtor(void* p);  // 141346800
extern "C" void operator_delete_sized();  // 1415a743c

// Calls sub_141346800(p); if (flags & 1) sub_1415a743c(p, 0xb7b8); returns p.
extern "C" void* sub_141347240(void* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    bnet_Network_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0xb7b8u);
    return self;
}

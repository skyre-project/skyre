// name: bnet::Network::`scalar deleting destructor'  // src: GUESS (confidence: high) (Calls bnet::Network::~Network(p); if (flags & 1) sub_1415a743c(p, 0xb7b8); returns p)
extern "C" void bnet_Network_dtor(void* p);  // 141346800
extern "C" void operator_delete_sized();  // 1415a743c

// Calls sub_141346800(p); if (flags & 1) sub_1415a743c(p, 0xb7b8); returns p.
extern "C" void* sub_141347240(void* a1, unsigned char a2) {
    bnet_Network_dtor(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0xb7b8u);
    return a1;
}

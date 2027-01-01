// name: bnet::Operation::`scalar deleting destructor'_0x28  // src: GUESS (confidence: medium) (calls bnet::Operation::~Operation(self); if (a2 & 1) sub_1415a743c(self, 0x28) (scalar-delete style); returns self)
// sub_141304560: calls sub_141303f90(self); if (a2 & 1) sub_1415a743c(self, 0x28) (scalar-delete style); returns self.
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_141304560(void** self, unsigned flags /* src: GUESS (medium) */) {
    bnet_Operation_dtor_03f90(self);
    if (flags & 1)
        ((void (*)(void**, unsigned int))operator_delete_sized)(self, 0x28);
    return self;
}

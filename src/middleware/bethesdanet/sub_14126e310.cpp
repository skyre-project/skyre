// name: std::vector<0x5A8>::_Destroy_all  // src: GUESS (confidence: high) (iterate [a1[0], a1[1]) in 0x5A8 strides, calling bnet::AccountRecord::~AccountRecord on each non-null element)
// sub_14126e310: iterate [a1[0], a1[1]) in 0x5A8 strides, calling sub_14126ee30 on each non-null element.
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30

extern "C" void sub_14126e310(char** self /* src: GUESS (medium) */) {
    char* end = self[1];
    for (char* i = self[0]; i != end; i += 0x5a8) {
        if (i)
            bnet_AccountRecord_dtor(i);
    }
}

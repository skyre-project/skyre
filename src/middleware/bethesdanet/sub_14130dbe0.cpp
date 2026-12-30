// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_14130dbe0  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __int64 sub_14130dbe0(__int64 self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0) ((void (*)(__int64, int))operator_delete_sized)(self, 8);
    return self;
}

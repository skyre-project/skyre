// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412fac70  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// Scalar deleting-dtor shape: if (flag & 1) call sub_1415a743c(self, 8); return self.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412fac70(void* self, char flag) {
    if (flag & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}

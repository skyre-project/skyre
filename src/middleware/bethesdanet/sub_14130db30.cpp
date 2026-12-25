// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14130db30  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_14130db30: scalar deleting thunk; if (flag & 1) free(this, 16); returns this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130db30(void* p, char flag) {
    if ((flag & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(p, 16);
    return p;
}

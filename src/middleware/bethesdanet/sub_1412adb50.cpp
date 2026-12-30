// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412adb50  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __int64 sub_1412adb50(__int64 block /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    if (flags & 1) ((void (*)(__int64, unsigned int))operator_delete_sized)(block, 0x10u);
    return block;
}

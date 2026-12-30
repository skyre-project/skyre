// name: std::_Invoke_ret_140123540  // src: GUESS (confidence: medium) (unpacks references and calls the given function with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Thunk: loads *a2 (qword), *a3 and *a5 (dwords), forwards a4, tail-calls a1.
typedef __int64 (*sub_140123540_fn)(__int64, unsigned int, __int64, unsigned int);

extern "C" __int64 sub_140123540(sub_140123540_fn invokeFn /* src: GUESS (low) */, __int64* a2, unsigned int* a3, __int64 a4, unsigned int* a5) {
    return invokeFn(*a2, *a3, a4, *a5);
}

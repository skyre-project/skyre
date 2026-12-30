// name: std::_Invoke_ret_14011c490  // src: GUESS (confidence: medium) (unpacks references and calls the given function with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Thunk: loads *a2 (qword), *a3 (dword), *a5 (dword), then tail-jumps to a1(*a2, *a3, a4, *a5).
typedef __int64 (__fastcall *sub_14011c490_fn)(unsigned long long, unsigned int, __int64, unsigned int);
extern "C" __int64 sub_14011c490(sub_14011c490_fn invokeFn /* src: GUESS (medium) */, unsigned long long* a2, unsigned int* a3, __int64 a4, unsigned int* a5) {
    return invokeFn(*a2, *a3, a4, *a5);
}

// name: std::_Invoke_ret_14011c4c0  // src: GUESS (confidence: medium) (unpacks references and calls the given function with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Thunk: loads *a2 (qword), *a3 (dword), *a5 (dword), tail-jumps to a1(rcx,edx,r8,r9).
extern "C" long long sub_14011c4c0(long long (*function /* src: GUESS (medium) */)(long long, unsigned, long long, unsigned), long long* a2, unsigned* a3, long long a4, unsigned* a5) {
    return function(*a2, *a3, a4, *a5);
}

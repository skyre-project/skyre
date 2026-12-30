// name: std::_Invoke_ret_140131280  // src: GUESS (confidence: medium) (unpacks references and calls the given function with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Thunk: loads *a2 (qword), *a3 (dword), *a5 (dword), forwards a4, tail-calls fn ptr callTarget.
extern "C" long long sub_140131280(void* callTarget /* src: GUESS (low) */, unsigned long long* a2, unsigned* a3, long long a4, unsigned* a5) {
    return ((long long (*)(unsigned long long, unsigned, long long, unsigned))callTarget)(*a2, *a3, a4, *a5);
}

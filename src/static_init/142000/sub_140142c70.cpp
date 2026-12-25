// name: std::_Invoke_ret_140142c70  // src: GUESS (confidence: medium) (unpacks references and calls the given function with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Tail-call thunk: loads *a2 (qword), *a3 (dword), passes a4, loads *a5 (dword), and jumps to fn a1.
extern "C" __int64 sub_140142c70(__int64 (*function /* src: GUESS (medium) */)(unsigned long long, unsigned int, __int64, unsigned int),
                                 unsigned long long* a2, unsigned int* a3, __int64 a4, unsigned int* a5) {
    return function(*a2, *a3, a4, *a5);
}

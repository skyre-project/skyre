// name: std::_Invoke_ret_140132d00  // src: GUESS (confidence: medium) (unpacks references and calls the given function with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Thunk: forwards (*a2, *a3, a4, *a5) to function pointer a1 as a tail call.
extern "C" long long sub_140132d00(long long (*function /* src: GUESS (medium) */)(unsigned long long, unsigned int, long long, unsigned int),
                                   unsigned long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return function(*a2, *a3, a4, *a5);
}

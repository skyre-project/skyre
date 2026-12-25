// name: std::_Invoker_functor::_Call_140133a50  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// sub_140133a50: thunk forwarding (*a2, *a3, a4, *a5) to the function pointer at *a1 (tail call).
extern "C" long long sub_140133a50(long long (**function /* src: GUESS (medium) */)(long long, unsigned int, long long, unsigned int),
                                   long long *a2, unsigned int *a3, long long a4, unsigned int *a5) {
    return (*function)(*a2, *a3, a4, *a5);
}

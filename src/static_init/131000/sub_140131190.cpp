// name: std::_Invoker_functor::_Call_140131190  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Tail-call thunk: forwards (*a2, *a3, a4, *a5) to the function pointer stored at *a1.
extern "C" __int64 sub_140131190(__int64 (__fastcall **function /* src: GUESS (medium) */)(unsigned long long, unsigned int, __int64, unsigned int),
                                 unsigned long long *a2, unsigned int *a3, __int64 a4, unsigned int *a5) {
    return (*function)(*a2, *a3, a4, *a5);
}

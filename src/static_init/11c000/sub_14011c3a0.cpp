// name: std::_Invoker_functor::_Call_14011c3a0  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Tail-call thunk: forwards (*a2, *a3, a4, *a5) to the function pointer at *a1.
typedef __int64 (*ThunkFn)(__int64, unsigned int, __int64, unsigned int);

extern "C" __int64 sub_14011c3a0(ThunkFn* function /* src: GUESS (medium) */, __int64* a2, unsigned int* a3, __int64 a4, unsigned int* a5) {
    return (*function)(*a2, *a3, a4, *a5);
}

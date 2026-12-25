// name: std::_Invoker_functor::_Call_14011c2d0  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Indirect tail-call thunk: (*a1)(*a2, *a3, a4, *a5).
typedef long long (*sub_14011c2d0_fn)(long long, unsigned int, long long, unsigned int);

extern "C" long long sub_14011c2d0(sub_14011c2d0_fn* a1, long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return (*a1)(*a2, *a3, a4, *a5);
}

// name: std::_Invoker_functor::_Call_140144f00  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Tail-call thunk: dereferences a2/a3/a5 and tail-jumps through *a1 with (*a2, *a3, a4, *a5).
typedef long long (*sub_140144f00_fn)(unsigned long long, unsigned int, long long, unsigned int);

extern "C" long long sub_140144f00(sub_140144f00_fn* a1, unsigned long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return (*a1)(*a2, *a3, a4, *a5);
}

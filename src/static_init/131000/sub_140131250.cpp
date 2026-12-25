// name: std::_Invoker_functor::_Call_140131250  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Tail-call thunk: loads *a2, *a3, *a5 and tail-jumps through *a1 with (a4) as the third arg.
typedef long long (*sub_140131250_fn)(long long, unsigned int, long long, unsigned int);

extern "C" long long sub_140131250(sub_140131250_fn* a1, long long* a2, unsigned int* a3,
                                   long long a4, unsigned int* a5) {
    return (*a1)(*a2, *a3, a4, *a5);
}

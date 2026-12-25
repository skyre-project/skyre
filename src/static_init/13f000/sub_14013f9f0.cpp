// name: std::_Invoker_functor::_Call_14013f9f0  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// sub_14013f9f0: forwards (*a1)(*a2, *a3, a4, *a5) as a tail call.
typedef long long (*thunk_fn_14013f9f0)(long long, unsigned int, long long, unsigned int);

extern "C" long long sub_14013f9f0(thunk_fn_14013f9f0* a1, long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return (*a1)(*a2, *a3, a4, *a5);
}

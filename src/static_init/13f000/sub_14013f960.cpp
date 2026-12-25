// name: std::_Invoker_functor::_Call_14013f960  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Thunk: forwards (*a2, *a3, a4, *a5) to the function pointer at *a1 via tail jump.
typedef long long (*thunk_fn_t)(long long, unsigned int, long long, unsigned int);

extern "C" long long sub_14013f960(thunk_fn_t* a1, long long* a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return (*a1)(*a2, *a3, a4, *a5);
}

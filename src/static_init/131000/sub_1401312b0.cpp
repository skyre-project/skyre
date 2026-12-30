// name: std::_Invoke_ret_1401312b0  // src: GUESS (confidence: medium) (unpacks references and calls the given function with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Tail-call thunk: forwards (*a2, *a3, a4, *a5) to the function pointer a1.
typedef long long (*thunk_target_t)(unsigned long long, unsigned int, unsigned long long, unsigned int);

extern "C" long long sub_1401312b0(void* callTarget /* src: GUESS (low) */, unsigned long long* a2, unsigned int* a3, unsigned long long a4, unsigned int* a5) {
    return ((thunk_target_t)callTarget)(*a2, *a3, a4, *a5);
}

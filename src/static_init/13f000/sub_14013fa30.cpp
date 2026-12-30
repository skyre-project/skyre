// name: std::_Invoke_ret_14013fa30  // src: GUESS (confidence: medium) (unpacks references and calls the given function with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// sub_14013fa30: indirect tail-call thunk; loads *a2, *a3, *a5 and forwards to fn a1 with a4.
typedef long long (*fn_14013fa30_t)(void*, unsigned int, long long, unsigned int);

extern "C" long long sub_14013fa30(fn_14013fa30_t invokeFn /* src: GUESS (low) */, void** a2, unsigned int* a3, long long a4, unsigned int* a5) {
    return invokeFn(*a2, *a3, a4, *a5);
}

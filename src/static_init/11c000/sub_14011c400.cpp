// name: std::_Invoker_functor::_Call_14011c400  // src: GUESS (confidence: medium) (unpacks references and calls the function a reference points at with (handle, uint, pointer, uint): the std::invoke step of a std::function around a plain function)
// Thunk: loads *a2 (qword), *a3 (dword), *a5 (dword), forwards a4, tail-jumps through *a1.
typedef __int64 (*sub_14011c400_fn)(unsigned __int64, unsigned int, __int64, unsigned int);

extern "C" __int64 sub_14011c400(sub_14011c400_fn* a1, unsigned __int64* a2, unsigned int* a3, __int64 a4, unsigned int* a5) {
    return (*a1)(*a2, *a3, a4, *a5);
}

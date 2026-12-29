// name: BSPlatform::RegisterVectorCallback  // src: GUESS (confidence: low) (copies a vector into a std::function object and hands it to RegisterOrDeferCallback)
// sub_1405ab8f0: builds a no-alloc std::function-style impl from sub_1405acd00's output and invokes sub_140604800.
#include "global_names.h"  // global names

// Opaque_1405ab8f0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ab8f0_input;
extern "C" void std_vector_T_ctor_acd00(void* out, void* arg);  // 1405acd00
extern "C" long long QueryCreationClubEntitlements(void* impl);  // 140604800
extern "C" char DAT_1418f3770[];

extern "C" long long sub_1405ab8f0(Opaque_1405ab8f0_input* input /* src: GUESS (low) */) {
    void* state[3];  // src: GUESS (medium) output of sub_1405acd00, copied into impl
    void* impl[10];  // src: GUESS (medium) std::function-style storage passed to sub_140604800
    std_vector_T_ctor_acd00(state, input);
    impl[0] = std_Func_impl_no_alloc_lambda_2ae18812d988cfa360817fe04af29e22_void_bool_vftable;  // first slot is the callable's vtable-like table
    impl[1] = state[0];
    impl[2] = state[1];
    impl[3] = state[2];
    impl[7] = impl;  // self-pointer stored in the impl block
    return QueryCreationClubEntitlements(impl);
}

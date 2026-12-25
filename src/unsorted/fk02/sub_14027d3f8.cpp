// name: TESObjectARMA::~TESObjectARMA`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~BGSBipedObjectForm() override)
// sub_14027d3f8: adjustor thunk (-0x30) forwarding to sub_14027d410
struct Opaque_14027d3f8_a1;
extern "C" void* TESObjectARMA_dtor_7d410(void* a1, unsigned int a2);  // 14027d410

extern "C" void* sub_14027d3f8(Opaque_14027d3f8_a1* a1, unsigned int a2) {
    return TESObjectARMA_dtor_7d410((char*)a1 - 0x30, a2);
}

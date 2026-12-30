// name: hkCpuWorldLinearCastCollector::`vector deleting destructor'  // src: LE_MAP (??_EhkCpuWorldLinearCastCollector@@W7AEPAXI@Z, matched by vtable slot 0x0 of hkCpuWorldLinearCastCollector (+0x10))
// Adjustor thunk (-0x10) to scalar deleting destructor sub_141125e80.
struct Opaque_141125e38_a1;

extern "C" void* hkCpuWorldLinearCastCollector_dtor(void* collector, char deleteFlags);  // 141125e80

extern "C" void* sub_141125e38(Opaque_141125e38_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkCpuWorldLinearCastCollector_dtor((char*)subobject - 0x10, deleteFlags);
}

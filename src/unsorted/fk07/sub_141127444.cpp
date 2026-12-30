// name: hkCpuWorldRayCastCollector::`vector deleting destructor'  // src: LE_MAP (??_EhkCpuWorldRayCastCollector@@WM@AEPAXI@Z, matched by vtable slot 0x0 of hkCpuWorldRayCastCollector (+0x18))
// sub_141127444: adjustor thunk (-0x18) forwarding to deleting destructor sub_141127450
struct Opaque_141127444_a1;
extern "C" void* hkCpuWorldRayCastCollector_dtor(void* collector, char deleteFlags);  // 141127450

extern "C" void* sub_141127444(Opaque_141127444_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkCpuWorldRayCastCollector_dtor((char*)subobject - 0x18, deleteFlags);
}

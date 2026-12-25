// name: hkCpuWorldGetClosestPointsCollector::`vector deleting destructor'  // src: LE_MAP (??_EhkCpuWorldGetClosestPointsCollector@@W3AEPAXI@Z, matched by vtable slot 0x0 of hkCpuWorldGetClosestPointsCollector (+0x8))
// sub_14112539c: this-adjustor thunk (-8) to sub_1411253f0
struct Opaque_14112539c_a1;
extern "C" void* hkCpuWorldGetClosestPointsCollector_dtor(void* a1, char a2);  // 1411253f0

extern "C" void* sub_14112539c(Opaque_14112539c_a1* a1, char a2) {
    return hkCpuWorldGetClosestPointsCollector_dtor((char*)a1 - 8, a2);
}

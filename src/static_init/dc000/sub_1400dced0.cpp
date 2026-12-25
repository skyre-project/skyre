// name: BSIStateManagerModifierBSIStateManagerStateListener::RegisterTypeInfo  // src: GUESS (confidence: medium) (static init passes the class name string, size 0x18, and one member descriptor to a registration cal)
// sub_1400dced0: calls sub_140ab1660 with the BSIStateManager modifier/listener registration constants.
extern "C" char DAT_143267260[];
extern "C" char DAT_14325ff50[];
extern "C" char DAT_1419fbd70[];
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, int d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660

extern "C" long long sub_1400dced0() {
    return hkClass_ctor(DAT_143267260, "BSIStateManagerModifierBSIStateManagerStateListener", DAT_14325ff50, 0x18, (void*)0, 0u, (void*)0, 0u, DAT_1419fbd70, 1u, (void*)0, (void*)0, 0u, 0u);   // members (arg 9) = DAT_1419fbd70, 1 member
}

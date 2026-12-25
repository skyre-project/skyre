// name: TESForm_InitItemVisitor  // src: GUESS (confidence: low) (null-checks obj, calls virtual slot 0x98, returns 1; used as a callback from InitItemImpl)
// sub_1403134a0: if (obj) obj->vfunc_0x98(); return 1;
extern "C" int sub_1403134a0(void* obj) {
    if (obj)
        (*(void (**)(void*))(*(char**)obj + 0x98))(obj);
    return 1;
}

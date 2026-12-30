// name: [thunk]:hkpCompressedMeshShapeShared::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_1410ac020; RTTI: vtable slot 0 of the hkpCompressedMeshShapeShared base at +20)
// sub_1410ac0d0: adjustor thunk (-0x20) to sub_1410ac020
extern "C" __int64 hkpCompressedMeshShapeShared_delete(__int64 self, __int64 freeFlags, __int64 ctxA, __int64 ctxB);  // 1410ac020

extern "C" __int64 sub_1410ac0d0(__int64 self /* src: GUESS (medium) */, __int64 flags, __int64 extraArgA /* src: GUESS (medium) */, __int64 extraArgB /* src: GUESS (medium) */) {
    return hkpCompressedMeshShapeShared_delete(self - 0x20, flags, extraArgA, extraArgB);
}

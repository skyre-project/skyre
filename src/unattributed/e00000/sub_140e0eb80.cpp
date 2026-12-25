// name: ReturnTrue_VirtualPredicate  // src: GUESS (confidence: low) (body is `mov al,1; ret`, a virtual predicate that always returns true; no owner or callers identify )
// sub_140e0eb80: virtual predicate that always answers true. Retail (3 bytes): mov al,1; ret.
// (As a trap stub it answered 0: sub_140d5e0a0 then took the vfunc +0x10 branch instead of sub_140d7f1a0 and the
// process ended when the inventory / magic menu opened.)
extern "C" char sub_140e0eb80() {
    return 1;
}

// name: GFxMovieDef::scalarDeletingThunk  // src: GUESS (confidence: medium) (secondary-base thunk: adjusts this by -0x18 and tail-jumps to the scalar deleting destructor)
// sub_140d7cc2c: adjusts the object pointer back by 0x18 to reach the primary object, then jumps to its scalar deleting destructor with the same flags.

// Opaque_140d7cc2c_movieDef: the movie definition object, only passed on here; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d7cc2c_movieDef;

extern "C" Opaque_140d7cc2c_movieDef* GFxMovieDef_delete(Opaque_140d7cc2c_movieDef* self, unsigned flags);  // 140d7d2a0

extern "C" Opaque_140d7cc2c_movieDef* sub_140d7cc2c(Opaque_140d7cc2c_movieDef* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GFxMovieDef_delete((Opaque_140d7cc2c_movieDef*)((char*)self - 0x18), flags);
}

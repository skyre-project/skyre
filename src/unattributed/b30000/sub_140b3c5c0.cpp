// name: hkcdShapeType_GetName  // src: GUESS (confidence: high) (switch maps hkcdShapeType ints to HK_SHAPE_* name strings, default null)
// hkcdShapeType -> name string (HK_SHAPE_* enum names); -1 is HK_SHAPE_ALL, unknown -> null.
extern "C" const char* sub_140b3c5c0(int type) {
    switch (type) {
    case -1: return "HK_SHAPE_ALL";
    case 0: return "HK_SHAPE_INVALID";
    case 1: return "HK_SHAPE_SPHERE";
    case 2: return "HK_SHAPE_CYLINDER";
    case 3: return "HK_SHAPE_TRIANGLE";
    case 4: return "HK_SHAPE_BOX";
    case 5: return "HK_SHAPE_CAPSULE";
    case 6: return "HK_SHAPE_CONVEX_VERTICES";
    case 7: return "HK_SHAPE_COLLECTION";
    case 8: return "HK_SHAPE_BV_TREE";
    case 9: return "HK_SHAPE_LIST";
    case 10: return "HK_SHAPE_MOPP";
    case 11: return "HK_SHAPE_CONVEX_TRANSLATE";
    case 12: return "HK_SHAPE_CONVEX_TRANSFORM";
    case 13: return "HK_SHAPE_SAMPLED_HEIGHT_FIELD";
    case 14: return "HK_SHAPE_EXTENDED_MESH";
    case 15: return "HK_SHAPE_TRANSFORM";
    case 16: return "HK_SHAPE_COMPRESSED_MESH";
    case 17: return "HK_SHAPE_COMPOUND";
    case 18: return "HK_SHAPE_MAX_ID_SPU";
    case 19: return "HK_SHAPE_CONVEX";
    case 20: return "HK_SHAPE_MOPP_EMBEDDED";
    case 21: return "HK_SHAPE_CONVEX_PIECE";
    case 22: return "HK_SHAPE_MULTI_SPHERE";
    case 23: return "HK_SHAPE_CONVEX_LIST";
    case 24: return "HK_SHAPE_TRIANGLE_COLLECTION";
    case 25: return "HK_SHAPE_MULTI_RAY";
    case 26: return "HK_SHAPE_HEIGHT_FIELD";
    case 27: return "HK_SHAPE_SPHERE_REP";
    case 28: return "HK_SHAPE_BV";
    case 29: return "HK_SHAPE_PLANE";
    case 30: return "HK_SHAPE_PHANTOM_CALLBACK";
    case 31: return "HK_SHAPE_USER0";
    case 32: return "HK_SHAPE_USER1";
    case 33: return "HK_SHAPE_USER2";
    default: return 0;
    }
}

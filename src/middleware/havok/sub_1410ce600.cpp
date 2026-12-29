// name: hkaSkeletonMapperUtils::computeMappingTransform  // src: LE_MAP (?computeMappingTransform@hkaSkeletonMapperUtils@@CAXW4MappingType@hkaSkeletonMapperData@@PBVhkQsTransform@@F1FAAV4@MM@Z, matched by call graph: the one unmatched caller of a matched callee)
extern "C" __int64 hkaSkeletonMapperUtils_computeMappingTransform_Pair(int type, __int64 a2, __int64 a3, __int64 result, float tolerance, float defaultScale);  // 1410ce660

extern "C" __int64 sub_1410ce600(int type, __int64 poseA, short boneA, __int64 poseB, short boneB, __int64 mapOut, float tolerance, float defaultScale) {
    return hkaSkeletonMapperUtils_computeMappingTransform_Pair(type, poseA + 0x30 * (__int64)boneA, poseB + 0x30 * (__int64)boneB, mapOut, tolerance, defaultScale);
}

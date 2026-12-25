// BGSTerrainUtils -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSTerrainUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSTerrainUtils {
    static SKD_METHOD int BuildMeshFileName(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (medium) */, const char* path /* src: GUESS (low) */, short gridX /* src: GUESS (low) */, short gridY /* src: GUESS (low) */, int level /* src: GUESS (low) */); // sub_14051c8b0
    static SKD_METHOD int BuildDiffuseTextureFileName(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (medium) */, const char* worldName /* src: GUESS (medium) */, short cellX /* src: GUESS (low) */, short cellY /* src: GUESS (low) */, int lodLevel /* src: GUESS (low) */); // sub_14051c8f0
    static SKD_METHOD int BuildNormalTextureFileName(char* dst /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, const char* worldspace /* src: GUESS (medium) */, short cellX /* src: GUESS (low) */, short cellY /* src: GUESS (low) */, int level /* src: GUESS (low) */); // sub_14051c930
    static SKD_METHOD int BuildLocalTerrainMeshFileName(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */, const char* worldspace /* src: GUESS (medium) */, short gridX /* src: GUESS (medium) */, short gridY /* src: GUESS (medium) */); // sub_14051ca70
    static SKD_METHOD int BuildObjectMeshFileName(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (medium) */, const char* worldspaceName /* src: GUESS (medium) */, short cellX /* src: GUESS (medium) */, short cellY /* src: GUESS (medium) */, int level /* src: GUESS (medium) */); // sub_14051cab0
    static SKD_METHOD int BuildTreeMeshFileName(char* apBuf /* name src: FO4_PDB */, unsigned int auiBufLen /* name src: FO4_PDB */, const char* apWorldName /* name src: FO4_PDB */, short asCellOriginX /* name src: FO4_PDB */, short asCellOriginY /* name src: FO4_PDB */, int auiDimension /* name src: FO4_PDB */); // sub_14051cb50
    static SKD_METHOD int BuildDiffuseSourceTextureFileName(char* apBuf /* name src: FO4_PDB */, unsigned int auiBufLen /* name src: FO4_PDB */, const char* apWorldName /* name src: FO4_PDB */, short asCellOriginX /* name src: FO4_PDB */, short asCellOriginY /* name src: FO4_PDB */, int auiDimension /* name src: FO4_PDB */); // sub_14051cbf0
    static SKD_METHOD int BuildNormalSourceTextureFileName(char* apBuf /* name src: FO4_PDB */, unsigned int auiBufLen /* name src: FO4_PDB */, const char* apWorldName /* name src: FO4_PDB */, short asCellOriginX /* name src: FO4_PDB */, short asCellOriginY /* name src: FO4_PDB */, int auiDimension /* name src: FO4_PDB */); // sub_14051cc30
    static SKD_METHOD int BuildVisDataFileName(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */, short major /* src: GUESS (low) */, short minor /* src: GUESS (low) */); // sub_14051ccd0
    static SKD_METHOD char* ReadSettingsFile(void* out__p, const char* lodName /* src: GUESS (high) */); // sub_14051cd40
};

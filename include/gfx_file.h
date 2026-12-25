// gfx_file.h -- GFile, the files of Scaleform GFx. Names and slots: src: SCALEFORM_SDK (GFile.h)
#pragma once

namespace gfx {

struct File {
    virtual void Destroy(int flags);
    virtual const char* GetFilePath();
    virtual bool IsValid();  // 10
    virtual bool IsWritable();
    virtual int Tell();  // 20
    virtual long long LTell();
    virtual int GetLength();  // 30
    virtual long long LGetLength();
    virtual int GetErrorCode();  // 40
    virtual int Write(const void* data, int byteCount);
    virtual int Read(void* data, int byteCount);  // 50
    virtual int SkipBytes(int byteCount);
    virtual int BytesAvailable();  // 60
    virtual bool Flush();
    virtual int Seek(int offset, int origin);  // 70
    virtual long long LSeek(long long offset, int origin);
    virtual bool ChangeSize(int size);  // 80
    virtual int CopyFromStream(File* other, int byteCount);
    virtual bool Close();  // 90

    // All numbers are stored with the lowest byte first.
    __forceinline unsigned ReadUInt32() {
        unsigned value = 0;
        Read(&value, sizeof(value));
        return value;
    }
    __forceinline unsigned short ReadUInt16() {
        unsigned short value = 0;
        Read(&value, sizeof(value));
        return value;
    }
    __forceinline float ReadFloat() {
        float value = 0.0f;
        Read(&value, sizeof(value));
        return value;
    }
    __forceinline unsigned char ReadUByte() {
        unsigned char value = 0;
        Read(&value, sizeof(value));
        return value;
    }
    __forceinline void WriteUByte(unsigned char value) { Write(&value, sizeof(value)); }
    __forceinline void WriteUInt16(unsigned short value) { Write(&value, sizeof(value)); }
    __forceinline void WriteUInt32(unsigned value) { Write(&value, sizeof(value)); }
    __forceinline void WriteUInt64(unsigned long long value) { Write(&value, sizeof(value)); }
    __forceinline void WriteFloat(float value) { Write(&value, sizeof(value)); }
};

enum SeekOrigin { kSeekStart = 0, kSeekCurrent = 1, kSeekEnd = 2 };

}  // namespace gfx

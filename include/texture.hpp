#pragma once
#include <iostream>
#include <glad/gl.h>

class Texture {
    public:
    unsigned int ID{};

    Texture(const char* path, GLenum filter, GLenum wrap);

    void bind(int slot) const;
    static void unbind();
};
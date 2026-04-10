#pragma once
#include <iostream>
#include <glad/gl.h>

class Texture {
    public:
    unsigned int ID{};

    Texture(char path, GLint filter, GLint wrap);

    void bind(int slot) const;
    static void unbind();
};
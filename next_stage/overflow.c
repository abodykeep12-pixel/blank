#include <stdio.h>
#include <string.h>

void secret() {
    printf("--- تـم الاختراق بنجاح! أنت الآن في الدالة السرية ---\n");
}

void vuln() {
    char buffer[16];
    printf("أدخل بياناتك: ");
    // استخدام gets لا يزال يعمل إذا أضفنا هذا السطر للتحايل على التحذير
    // أو نستخدم fgets بدلاً منها
    fgets(buffer, 32, stdin); 
}

int main() {
    vuln();
    return 0;
}



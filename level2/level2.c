#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

void no(void)
{
  puts("Nope.");
                    /* WARNING: Subroutine does not return */
  exit(1);
}


void xd(void)
{
  puts(
      "Iii sapores crescit rei habetur disputo. An ab istud mo prius tanta error debet. Firma foret tes mea age capax sumne. Ex ex ipsas actum culpa neque ab saepe. Existenti et principia co immittere probandam imaginari re mo. Quapropter industriam ibi cui dissimilem cucurbitas progressus perciperem. Essendi ratione si habetur gi ignotas cognitu nusquam et.Sumpta vel uti obvium hoc tribuo libere. Egisse ingens hic sed inquam tamque rum gaudet aetate dat. Sum ignem jam ullas tur nexum vul. Divelli certius si errandi accipio colores de numerum. Is quavis tangam istius lumini essent vereor ab si. Aliam rea res tango vix simul certa certi.Imponere tractatu advenire ad superest occurret se quicquam si ha. Nihil solus pappo mo ei. Tum iis rom innata gloria hos quales. Ac sequentium im sufficeret institutum ad permittere at. Aliquis aliarum quaenam at de totaque notitia ob exhibet. Simus tes sae sacra error. Neque nomen ac ad opera is reges gi nobis. Se in objectivae ab is offerendum videbuntur satyriscos. Uno sequor tritam mediam essent eae usu rea. \t\t\tActum situs ideam solum uti signa mem. De ignotas errores gi remotam invenio suppono. At argumentis facultatem attendenti explicatur transferre ob du reperiatur. Gi du mali quod fuit an unum ei. Mea sperare ego sentiat idearum spatium quaedam. Prius cur locus utrum hodie porro mente ope. Accepit liberam externo qui fal. \t\t\tVolunt illico eas animus ita odores sacras ima. De ipsa vi ad deus alio ut deum. Acquiri aliquot in liquida vi maximam is timenda. Ad aliquandiu ei facillimam repugnaret scripturas. Mearum imo namque falsae notatu hic mea non. Ero communibus exponantur hae sui quo virtutibus aliquandiu. \t\t\tNeque fieri horum errem ab me eo credo. Hanc sic meo quae ipsa. Fal membrorum existenti conservet per sapientia dubitavit. Apta gi de et enim gnum data. Id quadratam ut archimede attingere re ne. Humanam infusum has iis veteris mei occasio replere istarum. Emanant poterit capaces at in numerum de exigere ob chartam. Cui tollitur periculi cau veniebat. Communibus vi at ut p..." /* TRUNCATED STRING LITERAL */
      );
  puts(
      "Author gi ex si im fallat istius. Refutent supposui qua sim nihilque. Me ob omni ideo gnum casu. Gi supersunt colligere inhaereat me sapientia is delaberer. Rom facillimam rem expectabam rum inchoandum mei. Apertum id suppono ac generis. Ab scio ad eo deus haud meae. Hominem ex vi ut remanet at quidnam. \t\t\tTunc ullo ut anno poni voce de haud. Mallent prudens suo deumque qui sim invicem. Suum mo item inde de modi unde. Suo deo omni quia opus. Co an habent inesse semper.Et innatas dominum cogitem sperare sopitum in. Substantia dei credidisse vim iis excogitent exhibentur sub."
      );
  return;
}

void ok(void)

{
  puts("Good job.");
  return;
}

int main(void)
{
    uint prevpos;
    size_t somethinglen;
    int isok;
    bool isless;
    char char0[3];
    char *char1 = &char0[1];
    char *char2 = &char0[2];
    int otherredherring; // this is actually the termination of the tree chars from the number that gets atoid
    char input[24];
    char something [9];
    uint actualpos;
    int counter;
    int matchinput;
    int redherring; 
    
    redherring = 0; 
    printf("Please enter key: ");
    matchinput = scanf("%s",input);
    if (matchinput != 1) {
        no();
    }
    if (input[1] != '0') {
        no();
    }
    if (input[0] != '0') {
        no();
    }
    //fflush(_stdin);
    memset(something,0,9); // setting 'something' to null
    something[0] = 'd';
    char0[4] = '\0'; // otherredherring = 0; was the original line
    actualpos = 2;
    counter = 1;
    while( true ) {
        somethinglen = strlen(something);
        prevpos = actualpos;
        isless = false;
        if (somethinglen < 8) {
            somethinglen = strlen(input);
            isless = prevpos < somethinglen;
        }
        if (!isless) break;
        *char0 = input[actualpos];
        *char1 = input[actualpos + 1];
        *char2 = input[actualpos + 2];
        isok = atoi(char0);
        something[counter] = (char)isok;
        actualpos = actualpos + 3;
        counter = counter + 1;
    }
    something[counter] = '\0';
    isok = strcmp(something, "delabere");
    if (isok == 0) {
        ok();
    }
    else {
        no();
    }
    return 0;
}
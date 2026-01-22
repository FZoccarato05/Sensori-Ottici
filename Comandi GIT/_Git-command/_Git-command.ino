/*
 GIT
 git init --> inizializzare cartella a git (usare git nela cartela)
 mkdir --> crea nuova cartella
 cd --> spostati in cartella
 ls --> vedere data cartella
 -la --> vedere cartelle nascoste
 git status -->  status cartella
 git push --> sposta/upload file in github
 git pull --> prendo file nuovi da github
 git pull --> 
 git remote add--> crea collegamento a .... 
 git branch --> 
 nano name --> apre file name + se non esiste crea
 git add (name / . )--> aggiunge file alla cartella per salvarlo/i e farlo/i riconoscere da git
 pre git add il file viene messo tra i file non tracciati quindi git non lo vede
 git commit --> aggiunge messaggio (-m) mettere tra "" (IMPORTANTE PER TENERE TRACCIA DEL PROPRO LAVORO E PER COMPITI FUTURI)
 git diff <commit1> <commit2> --> vedere diffrenze 2 commit
 git log --> vedere operazoni fate fino ad ora, mi dice anche su che ramo del progetto è
 touch name.xxx --> crea file
 git checkout --> tornare a un commit a scelta (es. prima di mododifiche dannose/inutili) perdo il Master
 git branch name --> crea un nuovo ramo s cui lavorare (modo per salvaguardare il lavoro, checkpoint)
 git branch --> vedere rami attuali, quello in verde/* è quello su cui sono
 git checkout name --> spostarsi in un branch 
 git checkout master --> riporta il master al commit in corso
 git push -u dove nome branch --> sposta/upload il branch scelto
 git config list --> vedere lista configurazione  

 GITHUB sito web per salvare in cluod e lavore con altri
 GITHUB da le indicazioni su come muovermi per caricare i codici su GIT
 1 creare collegamento   2 (opzionale) cambia nome    3 git push sposta il file dove gli ho detto in 1
 Per lavorare/aggiungere a un lavoro --> andare su pull request 
 quando aggiungo dati devo ri push arli in github o non veraano visti
 pull request --> chiedere di poter lavorare su un lavoro altrui (lavorare su un nuovo branch per non ntaccare codice base) (git mi avvisa di vari conflitti esistenti)
 devo accettare la richiesta di pull e merge (unire) il lavoro altrui al mio 

 per aprire terminale git tasto destro cartella/vuoto into click on bush
*/

/*
comandi di git secondo git help
These are common Git commands used in various situations:

start a working area (see also: git help tutorial)
   clone      Clone a repository into a new directory
   init       Create an empty Git repository or reinitialize an existing one

work on the current change (see also: git help everyday)
   add        Add file contents to the index
   mv         Move or rename a file, a directory, or a symlink
   restore    Restore working tree files
   rm         Remove files from the working tree and from the index

examine the history and state (see also: git help revisions)
   bisect     Use binary search to find the commit that introduced a bug
   diff       Show changes between commits, commit and working tree, etc
   grep       Print lines matching a pattern
   log        Show commit logs
   show       Show various types of objects
   status     Show the working tree status

grow, mark and tweak your common history
   backfill   Download missing objects in a partial clone
   branch     List, create, or delete branches
   commit     Record changes to the repository
   merge      Join two or more development histories together
   rebase     Reapply commits on top of another base tip
   reset      Reset current HEAD to the specified state
   switch     Switch branches
   tag        Create, list, delete or verify tags

collaborate (see also: git help workflows)
   fetch      Download objects and refs from another repository
   pull       Fetch from and integrate with another repository or a local branch
   push       Update remote refs along with associated objects

'git help -a' and 'git help -g' list available subcommands and some
concept guides. See 'git help <command>' or 'git help <concept>'
to read about a specific subcommand or concept.
See 'git help git' for an overview of the system.
*/

